// STATUS: MATCH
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
