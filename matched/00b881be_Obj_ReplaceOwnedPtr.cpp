// STATUS: pending
// FUNCTION: 00b881be
// FLAGS: /O1 /Gy /EHsc /Oy- /MD
extern int __stdcall acquireSlot(int a, float b, int c, int d, int* out);
extern void __stdcall releaseSlot(int p);
struct Obj {
    int m_ptr;
    int replace(int a, float b, int c);
};
int Obj::replace(int a, float b, int c) {
    int hr = acquireSlot(a, b, c, 0, &c);
    if (hr >= 0) {
        if (m_ptr) {
            releaseSlot(m_ptr);
        }
        m_ptr = c;
        hr = 0;
    }
    return hr;
}
