package com.mojang.minecraftpe.store;

/* JADX INFO: loaded from: classes.dex */
public class NativeStoreListener implements StoreListener {
    long mStoreListener;

    public native void onPurchaseCanceled(long j, String str);

    public native void onPurchaseFailed(long j, String str);

    public native void onPurchaseSuccessful(long j, String str);

    public native void onQueryProductsFail(long j);

    public native void onQueryProductsSuccess(long j, Product[] productArr);

    public native void onQueryPurchasesFail(long j);

    public native void onQueryPurchasesSuccess(long j, Purchase[] purchaseArr);

    public native void onStoreInitialized(long j, boolean z);

    public NativeStoreListener(long storeListener) {
        this.mStoreListener = storeListener;
    }

    @Override // com.mojang.minecraftpe.store.StoreListener
    public void onStoreInitialized(boolean available) {
        onStoreInitialized(this.mStoreListener, available);
    }

    @Override // com.mojang.minecraftpe.store.StoreListener
    public void onQueryProductsSuccess(Product[] products) {
        onQueryProductsSuccess(this.mStoreListener, products);
    }

    @Override // com.mojang.minecraftpe.store.StoreListener
    public void onQueryProductsFail() {
        onQueryProductsFail(this.mStoreListener);
    }

    @Override // com.mojang.minecraftpe.store.StoreListener
    public void onPurchaseSuccessful(String productId) {
        onPurchaseSuccessful(this.mStoreListener, productId);
    }

    @Override // com.mojang.minecraftpe.store.StoreListener
    public void onPurchaseCanceled(String productId) {
        onPurchaseCanceled(this.mStoreListener, productId);
    }

    @Override // com.mojang.minecraftpe.store.StoreListener
    public void onPurchaseFailed(String productId) {
        onPurchaseFailed(this.mStoreListener, productId);
    }

    @Override // com.mojang.minecraftpe.store.StoreListener
    public void onQueryPurchasesSuccess(Purchase[] purchases) {
        onQueryPurchasesSuccess(this.mStoreListener, purchases);
    }

    @Override // com.mojang.minecraftpe.store.StoreListener
    public void onQueryPurchasesFail() {
        onQueryPurchasesFail(this.mStoreListener);
    }
}
