package com.mojang.minecraftpe.store;

/* JADX INFO: loaded from: classes.dex */
public interface Store {
    void destructor();

    String getStoreId();

    void purchase(String str);

    void queryProducts(String[] strArr);

    void queryPurchases();
}
