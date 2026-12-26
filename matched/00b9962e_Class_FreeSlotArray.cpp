// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Frees all pages of the handle table of the menus.
// NAME: XuiHandleTable_Free
void __stdcall SafeFree_Object(void* p);

struct SlotHolder {
    void* slots[0x80];
    char pad_200[0x1c];
    int f21c;

    int FreeSlotArray();
};

// FUNCTION: 00b9962e
int SlotHolder::FreeSlotArray() {
    f21c = 0;
    for (int i = 0; i < 0x80; i++) {
        void* p = slots[i];
        if (p != 0) {
            SafeFree_Object(p);
        }
        slots[i] = 0;
    }
    return 0;
}
