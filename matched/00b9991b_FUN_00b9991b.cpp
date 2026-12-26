// STATUS: MATCH
// FUNCTION: 00b9991b
// FLAGS: /O1 /Gy /MD
// DOES: [UI] Compares the names of two entries of a text table; used for sorting.
// NAME: XuiStringTable_CompareEntries
extern "C" int __cdecl wcscmp(const wchar_t* a, const wchar_t* b);
#pragma intrinsic(wcscmp)
int __cdecl f(const wchar_t* const* const* a, const wchar_t* const* const* b) {
    return wcscmp(**a, **b);
}
