// STATUS: MATCH
// NAME: sr::NetUpdate::Release
// DOES: [Network] Counts one user of the update less (offset 0x1dc) and deletes it when it was the last one.
// Refcount release: if (--ref == 0) virtual slot 0 (delete-style) called with 1.
struct R {
    virtual void Destroy(int);
    char pad_0[0x1dc - 4];
    int ref;
    void Release();
};

// FUNCTION: 0085bfa0
void R::Release() { if (--ref == 0) Destroy(1); }
