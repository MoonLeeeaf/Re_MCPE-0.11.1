package com.mojang.minecraftpe.store.googleplay;

import android.content.Intent;
import android.util.Log;
import com.googleplay.util.IabHelper;
import com.googleplay.util.IabResult;
import com.googleplay.util.Inventory;
import com.googleplay.util.Purchase;
import com.googleplay.util.SkuDetails;
import com.mojang.minecraftpe.ActivityListener;
import com.mojang.minecraftpe.MainActivity;
import com.mojang.minecraftpe.store.Product;
import com.mojang.minecraftpe.store.Store;
import com.mojang.minecraftpe.store.StoreListener;
import java.util.ArrayList;
import java.util.Arrays;

/* JADX INFO: loaded from: classes.dex */
public class GooglePlayStore implements Store, ActivityListener {
    MainActivity mActivity;
    IabHelper mIabHelper;
    StoreListener mListener;
    int mPurchaseRequestCode;

    public GooglePlayStore(MainActivity activity, String licenseKey, StoreListener listener) {
        this.mListener = listener;
        this.mActivity = activity;
        this.mActivity.addListener(this);
        this.mPurchaseRequestCode = MainActivity.RESULT_GOOGLEPLAY_PURCHASE;
        this.mIabHelper = new IabHelper(this.mActivity, licenseKey);
        this.mIabHelper.startSetup(new IabHelper.OnIabSetupFinishedListener() { // from class: com.mojang.minecraftpe.store.googleplay.GooglePlayStore.1
            @Override // com.googleplay.util.IabHelper.OnIabSetupFinishedListener
            public void onIabSetupFinished(IabResult result) {
                Log.i("GooglePlayStore", "onIabSetupFinished: " + result.getResponse() + ", " + result.getMessage());
                GooglePlayStore.this.mListener.onStoreInitialized(result.isSuccess());
            }
        });
    }

    @Override // com.mojang.minecraftpe.store.Store
    public String getStoreId() {
        return "android.googleplay";
    }

    @Override // com.mojang.minecraftpe.store.Store
    public void queryProducts(final String[] productIds) {
        this.mActivity.runOnUiThread(new Runnable() { // from class: com.mojang.minecraftpe.store.googleplay.GooglePlayStore.2
            @Override // java.lang.Runnable
            public void run() {
                GooglePlayStore.this.mIabHelper.queryInventoryAsync(true, Arrays.asList(productIds), new IabHelper.QueryInventoryFinishedListener() { // from class: com.mojang.minecraftpe.store.googleplay.GooglePlayStore.2.1
                    @Override // com.googleplay.util.IabHelper.QueryInventoryFinishedListener
                    public void onQueryInventoryFinished(IabResult result, Inventory inv) {
                        if (result.isSuccess()) {
                            ArrayList<Product> products = new ArrayList<>();
                            if (result.isSuccess()) {
                                String[] arr$ = productIds;
                                for (String productId : arr$) {
                                    SkuDetails skuDetails = inv.getSkuDetails(productId);
                                    if (skuDetails != null) {
                                        products.add(new Product(productId, skuDetails.getPrice()));
                                    }
                                }
                            }
                            GooglePlayStore.this.mListener.onQueryProductsSuccess((Product[]) products.toArray(new Product[0]));
                            return;
                        }
                        GooglePlayStore.this.mListener.onQueryProductsFail();
                    }
                });
            }
        });
    }

    @Override // com.mojang.minecraftpe.store.Store
    public void purchase(final String productId) {
        this.mActivity.runOnUiThread(new Runnable() { // from class: com.mojang.minecraftpe.store.googleplay.GooglePlayStore.3
            @Override // java.lang.Runnable
            public void run() {
                GooglePlayStore.this.mIabHelper.launchPurchaseFlow(GooglePlayStore.this.mActivity, productId, GooglePlayStore.this.mPurchaseRequestCode, new IabHelper.OnIabPurchaseFinishedListener() { // from class: com.mojang.minecraftpe.store.googleplay.GooglePlayStore.3.1
                    @Override // com.googleplay.util.IabHelper.OnIabPurchaseFinishedListener
                    public void onIabPurchaseFinished(IabResult result, Purchase info) {
                        if (result.isSuccess()) {
                            GooglePlayStore.this.mListener.onPurchaseSuccessful(productId);
                        } else if (result.getResponse() == -1005) {
                            GooglePlayStore.this.mListener.onPurchaseCanceled(productId);
                        } else {
                            GooglePlayStore.this.mListener.onPurchaseFailed(productId);
                        }
                    }
                });
            }
        });
    }

    @Override // com.mojang.minecraftpe.store.Store
    public void queryPurchases() {
        this.mActivity.runOnUiThread(new Runnable() { // from class: com.mojang.minecraftpe.store.googleplay.GooglePlayStore.4
            @Override // java.lang.Runnable
            public void run() {
                GooglePlayStore.this.mIabHelper.queryInventoryAsync(false, new IabHelper.QueryInventoryFinishedListener() { // from class: com.mojang.minecraftpe.store.googleplay.GooglePlayStore.4.1
                    @Override // com.googleplay.util.IabHelper.QueryInventoryFinishedListener
                    public void onQueryInventoryFinished(IabResult result, Inventory inv) {
                        if (result.isSuccess()) {
                            ArrayList<com.mojang.minecraftpe.store.Purchase> purchases = new ArrayList<>();
                            if (result.isSuccess()) {
                                for (Purchase purchase : inv.getAllPurchases()) {
                                    purchases.add(new com.mojang.minecraftpe.store.Purchase(purchase.getSku()));
                                }
                            }
                            GooglePlayStore.this.mListener.onQueryPurchasesSuccess((com.mojang.minecraftpe.store.Purchase[]) purchases.toArray(new com.mojang.minecraftpe.store.Purchase[0]));
                            return;
                        }
                        GooglePlayStore.this.mListener.onQueryPurchasesFail();
                    }
                });
            }
        });
    }

    @Override // com.mojang.minecraftpe.ActivityListener
    public void onActivityResult(int requestCode, int resultCode, Intent data) {
        if (this.mIabHelper != null) {
            this.mIabHelper.handleActivityResult(requestCode, resultCode, data);
        }
    }

    @Override // com.mojang.minecraftpe.ActivityListener
    public void onDestroy() {
        if (this.mIabHelper != null) {
            this.mIabHelper.dispose();
        }
        this.mIabHelper = null;
    }

    @Override // com.mojang.minecraftpe.store.Store
    public void destructor() {
        this.mActivity.removeListener(this);
        onDestroy();
    }
}
