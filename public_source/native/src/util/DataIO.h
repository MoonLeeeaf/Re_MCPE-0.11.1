#ifndef DATAIO_H__
#define DATAIO_H__

#include <cstring>
#include <string>
#include <climits>

// Interface for writing primitives to a stream.
class IDataOutput {
public:
	virtual ~IDataOutput() {}

	virtual void writeString(const std::string& v) = 0;
	virtual void writeFloat(float v) = 0;
	virtual void writeDouble(double v) = 0;

	virtual void writeByte(char v) = 0;
	virtual void writeShort(short v) = 0;
	virtual void writeInt(int v) = 0;
	virtual void writeLongLong(long long v) = 0;

	virtual void writeBytes(const void* data, int bytes) = 0;
};

// Interface for reading primitives from a stream.
class IDataInput {
public:
	virtual ~IDataInput() {}

	virtual std::string readString() = 0;
	virtual float readFloat() = 0;
	virtual double readDouble() = 0;

	virtual char readByte() = 0;
	virtual short readShort() = 0;
	virtual int readInt() = 0;
	virtual long long readLongLong() = 0;

	virtual void readBytes(void* data, int bytes) = 0;
};

// Redirects all calls to writeBytes.
class BytesDataOutput : public IDataOutput {
public:
	virtual void writeString(const std::string& v);
	virtual void writeFloat(float v) { writeBytes(&v, 4); }
	virtual void writeDouble(double v) { writeBytes(&v, 8); }
	virtual void writeByte(char v) { writeBytes(&v, 1); }
	virtual void writeShort(short v) { writeBytes(&v, 2); }
	virtual void writeInt(int v) { writeBytes(&v, 4); }
	virtual void writeLongLong(long long v) { writeBytes(&v, 8); }
	virtual void writeBytes(const void* data, int bytes) = 0;
};

// Redirects all calls to readBytes.
class BytesDataInput : public IDataInput {
public:
	virtual std::string readString();
	virtual float readFloat() {
		float o;
		readBytes(&o, 4);
		return o;
	}
	virtual double readDouble() {
		double o;
		readBytes(&o, 8);
		return o;
	}
	virtual char readByte() {
		char o;
		readBytes(&o, 1);
		return o;
	}
	virtual short readShort() {
		short o;
		readBytes(&o, 2);
		return o;
	}
	virtual int readInt() {
		int o;
		readBytes(&o, 4);
		return o;
	}
	virtual long long readLongLong() {
		long long o;
		readBytes(&o, 8);
		return o;
	}
	virtual void readBytes(void* data, int bytes) = 0;

private:
	static const int MAX_STRING_LENGTH = SHRT_MAX;
};

class PrintStream {
public:
	void print(const std::string& s) {}
	void println(const std::string& s) { print(s); print("\n"); }
};

class FileError {
public:
	static const int NOT_OPENED = 1;
	static const int NOT_FULLY_HANDLED = 2;
};

#endif /*DATAIO_H__*/
