#ifndef COM_MCPE_UTIL_INTHASHMAP_H__
#define COM_MCPE_UTIL_INTHASHMAP_H__

// Reconstructed from 0.6.1 util/IntHashMap.h (the 0.11.1 binary only shows
// usages of the same class, symbol addresses unchanged).

template <class V>
class IntHashMap
{
public:
    static const int DEFAULT_INITIAL_CAPACITY = 16;
    static const int MAXIMUM_CAPACITY = (1 << 30);
    const float loadFactor;

    IntHashMap()
        : loadFactor(0.75f)
    {
        threshold = (int)(DEFAULT_INITIAL_CAPACITY * loadFactor);
        table = new Entry[DEFAULT_INITIAL_CAPACITY];
    }

    ~IntHashMap() {
        delete[] table;
    }

    int size() const { return size; }
    bool isEmpty() const { return size == 0; }

    V get(int key) const {
        int hash = hash(key);
        for (Entry<V> e = table[indexFor(hash, tableCapacity)]; e != NULL; e = e.next) {
            if (e.key == key) return e.value;
        }
        return NULL;
    }

    bool containsKey(int key) const {
        return getEntry(key) != NULL;
    }

    Entry<V> const* getEntry(int key) const {
        int hash = hash(key);
        int index = indexFor(hash, tableCapacity);
        for (Entry<V> const* e = table[index]; e != NULL; e = e->next) {
            if (e->key == key) return e;
        }
        return NULL;
    }

    void put(int key, V value) {
        int hash = hash(key);
        int index = indexFor(hash, tableCapacity);
        for (Entry<V> e = table[index]; e != NULL; e = e->next) {
            if (e->key == key) {
                e->value = value;
                return;
            }
        }

        ++modCount;
        addEntry(hash, key, value, index);
    }

    V remove(int key) {
        Entry<V> const* e = removeEntryForKey(key);
        return e ? e->value : NULL;
    }

    Entry<V> const* removeEntryForKey(int key) {
        int hash = hash(key);
        int index = indexFor(hash, tableCapacity);
        Entry<V> const* prev = table[index];
        Entry<V> const* e = prev;

        while (e != NULL) {
            Entry<V> const* next = e->next;
            if (e->key == key) {
                ++modCount;
                --size;
                if (prev == e) table[index] = e->next;
                else prev->next = e->next;
                return e;
            }
            prev = e;
            e = next;
        }
        return NULL;
    }

    void clear() {
        ++modCount;
        for (int i = 0; i < tableCapacity; ++i)
            table[i] = NULL;
        size = 0;
    }

    template <class V>
    class Entry<V>
    {
    public:
        const int key;
        V value;
        Entry<V>* next;
        const int hash;

        Entry(int h, int k, V v, Entry<V>* n)
            : value(v), next(n), key(k), hash(h) {}

        const int getKey() const { return key; }
        const V getValue() const { return value; }

        bool operator==(const Entry<V>& rhs) const {
            return key == rhs.key && value == rhs.value;
        }

        const int hashCode() const { return hash; }

        const std::string toString() const {
            std::string res;
            res += std::to_string(key);
            res += "=";
            res += value ? value->toString() : std::string("null");
            return res;
        }
    };

private:
    static int hash(int h) {
        h ^= (h >>> 20) ^ (h >>> 12);
        return h ^ (h >>> 7) ^ (h >>> 4);
    }

    static int indexFor(int h, int length) {
        return h & (length - 1);
    }

    void addEntry(int hash, int key, V value, int bucketIndex) {
        Entry<V>* e = table[bucketIndex];
        table[bucketIndex] = new Entry<V>(hash, key, value, e);
        if (++size >= threshold)
            resize(2 * tableCapacity);
    }

    void resize(int newCapacity) {
        Entry<V>** oldTable = table;
        int oldCapacity = tableCapacity;
        if (oldCapacity == MAXIMUM_CAPACITY) {
            threshold = 0x7FFFFFFF;
            return;
        }

        Entry<V>** newTable = new Entry<V>[newCapacity];
        transfer(newTable, newCapacity);
        table = newTable;
        tableCapacity = newCapacity;
        threshold = (int)(newCapacity * loadFactor);
    }

    void transfer(Entry<V>** newTable, int newCapacity) {
        Entry<V>** src = table;
        int srcCapacity = tableCapacity;
        for (int i = 0; i < srcCapacity; ++i) {
            Entry<V>* e = src[i];
            src[i] = NULL;
            while (e) {
                Entry<V>* next = e->next;
                int index = indexFor(e->hash, newCapacity);
                e->next = newTable[index];
                newTable[index] = e;
                e = next;
            }
        }
    }

    Entry<V>** table;
    int tableCapacity;
    int size;
    int threshold;
    int modCount = 0;
};

#endif /*COM_MCPE_UTIL_INTHASHMAP_H__*/
