// ===== _ZN12StoreFactory11createStoreER13StoreListener @ 0x26bf70 =====
StoreFactory *__fastcall StoreFactory::createStore(StoreFactory *this, StoreListener *a2)
{
  void *v4; // r0
  unsigned int *v6; // r2
  int v7; // r3
  _BYTE v8[4]; // [sp+4h] [bp-Ch] BYREF
  int v9; // [sp+Ch] [bp-4h] BYREF

  sub_3AC20C(
    &v9,
    "MIIBIjANBgkqhkiG9w0BAQEFAAOCAQ8AMIIBCgKCAQEAqU9snkqLkTCYZQfQgNy9eabP/OcumQTgcoYhuBbmx2isicIX8mSUNJn64yxiA6acqnJzJxGb"
    "KW9H+gSWMuRtCtwI3Exb3sCq19EiVtjos4u5BJatzBKXXDDJeeYrejGk8FgT6ffokcilJFY4wgQQxDGFdfE/reAqm6+VKUtoqnjMpG0wVZn+o0bJfxNv"
    "E/ydJPlabDmoywEn9zEl0hXo0i+cimVlFZcTT6ed7U9celM2Ywg+7qVIu7fmBHPucTIoUAbipEAIvP2EntOqrhUG6GKJ219Qhdr43fvnyBailudNBiDR"
    "qA+x0rCH1JgmV/BvyAHTBylPzroeh9rWJNNPxQIDAQAB",
    v8);
  AndroidStore::createGooglePlayStore(this, &v9, a2);
  v4 = (void *)(v9 - 12);
  if ( (int *)(v9 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v9 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v4);
  }
  return this;
}


