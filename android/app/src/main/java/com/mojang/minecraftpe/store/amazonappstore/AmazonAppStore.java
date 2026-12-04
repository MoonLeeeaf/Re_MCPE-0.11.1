package com.mojang.minecraftpe.store.amazonappstore;

import android.content.Context;
import com.mojang.minecraftpe.store.Product;
import com.mojang.minecraftpe.store.Purchase;
import com.mojang.minecraftpe.store.Store;
import com.mojang.minecraftpe.store.StoreListener;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;

/* JADX INFO: loaded from: classes.dex */
public class AmazonAppStore implements Store {
    private StoreListener mListener;
    private Map<Object, String> mProductIdRequestMapping = new HashMap();
    private Object mPurchasingListener = new Object() { // from class: com.mojang.minecraftpe.store.amazonappstore.AmazonAppStore.1
         // com.amazon.device.iap.PurchasingListener
        public void onUserDataResponse(Object userDataResponse) {
        }

         // com.amazon.device.iap.PurchasingListener
        public void onPurchaseUpdatesResponse(Object purchaseUpdatesResponse) {

        }

         // com.amazon.device.iap.PurchasingListener
        public void onPurchaseResponse(Object purchaseResponse) {

        }

         // com.amazon.device.iap.PurchasingListener
        public void onProductDataResponse(Object productDataResponse) {

        }
    };

    public AmazonAppStore(Context context, StoreListener listener) {

    }

    @Override // com.mojang.minecraftpe.store.Store
    public String getStoreId() {
        return "android.amazonappstore";
    }

    @Override // com.mojang.minecraftpe.store.Store
    public void queryProducts(String[] productIds) {

    }

    @Override // com.mojang.minecraftpe.store.Store
    public void purchase(String productId) {

    }

    @Override // com.mojang.minecraftpe.store.Store
    public void queryPurchases() {
    }

    @Override // com.mojang.minecraftpe.store.Store
    public void destructor() {
    }
}
