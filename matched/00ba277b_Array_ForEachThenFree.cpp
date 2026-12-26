// STATUS: MATCH (/O1 /Gy with base = (char*)(arr + 1))
// FLAGS: /O1 /Gy
// DOES: [UI] Runs an end function on each entry of a list with a head and frees the list.
// NAME: XuiItemArray_Free
struct Array_Hdr {
    int count;
    int elemSize;
};
void __stdcall FreeArr(void* p);
// FUNCTION: 00ba277b
void __stdcall Array_ForEachThenFree(Array_Hdr* arr, void (__stdcall *cb)(void*)) {
    if (!arr) return;
    if (cb) {
        char* base = (char*)(arr + 1);
        for (int i = 0; i < arr->count; ++i) {
            cb(base + i * arr->elemSize);
        }
    }
    FreeArr(arr);
}
