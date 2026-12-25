// STATUS: MATCH
// DOES: [Menus] Gives the input focus to the present screen (offset 0x64), or else to the one at offset 0x68, unless it already has the focus.
struct Item {
    int reserved;
    void* handle;
};
extern int __stdcall IsActive(void*);
extern void __stdcall SetActive(void*, int);
struct Control {
    char reserved[0x64];
    Item *current, *fallback;
    void ActivateCurrentItem();
};

// FUNCTION: 00410320
void Control::ActivateCurrentItem() {
    if (current) {
        if (!IsActive(current->handle))
            SetActive(current->handle, 1);
    } else if (fallback) {
        if (!IsActive(fallback->handle))
            SetActive(fallback->handle, 1);
    }
}
