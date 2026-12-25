// STATUS: MATCH
// DOES: [Weapons] Returns whether the weapon can be reloaded; false in the state 7 or when it has no ammunition.
struct Holder {
    void* GetValueByHandle8();
};
struct Pending {
    bool HasPendingDiff();
};
struct Obj {
    char pad_0[0x78];
    int state_78;
    bool TryComputeIfNotState7();
};
// FUNCTION: 00891a90
bool Obj::TryComputeIfNotState7() {
    if (state_78 != 7) {
        void* r = reinterpret_cast<Holder*>((char*)this + 0x440)->GetValueByHandle8();
        if (r != 0) {
            return reinterpret_cast<Pending*>(r)->HasPendingDiff();
        }
    }
    return false;
}
