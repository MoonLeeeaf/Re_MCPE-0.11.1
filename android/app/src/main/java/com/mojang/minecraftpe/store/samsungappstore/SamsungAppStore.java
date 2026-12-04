package com.mojang.minecraftpe.store.samsungappstore;

import android.content.Intent;
import com.mojang.minecraftpe.ActivityListener;
import com.mojang.minecraftpe.MainActivity;
import com.mojang.minecraftpe.store.Store;
import com.mojang.minecraftpe.store.StoreListener;

/* JADX INFO: loaded from: classes.dex */
public class SamsungAppStore implements Store, ActivityListener {
    MainActivity mActivity;
    StoreListener mListener;

    public SamsungAppStore(MainActivity activity, StoreListener listener) {
        this.mListener = listener;
        this.mActivity = activity;
        this.mActivity.addListener(this);
        this.mListener.onStoreInitialized(true);
    }

    @Override // com.mojang.minecraftpe.store.Store
    public String getStoreId() {
        return "android.samsungappstore";
    }

    @Override // com.mojang.minecraftpe.store.Store
    public void queryProducts(String[] productIds) {
        this.mListener.onQueryProductsFail();
    }

    @Override // com.mojang.minecraftpe.store.Store
    public void purchase(String productId) {
        this.mListener.onPurchaseFailed(productId);
    }

    @Override // com.mojang.minecraftpe.store.Store
    public void queryPurchases() {
        this.mListener.onQueryPurchasesFail();
    }

    @Override // com.mojang.minecraftpe.ActivityListener
    public void onActivityResult(int requestCode, int resultCode, Intent data) {
    }

    @Override // com.mojang.minecraftpe.ActivityListener
    public void onDestroy() {
    }

    @Override // com.mojang.minecraftpe.store.Store
    public void destructor() {
        this.mActivity.removeListener(this);
        onDestroy();
    }
}
