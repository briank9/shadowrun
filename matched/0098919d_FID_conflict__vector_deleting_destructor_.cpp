// STATUS: MATCH
// DOES: [Core] C runtime: destructor of type_info, the description of a class, or of an array of them.
// FLAGS: /O1 /Gy
struct T {
    int data[3];
    ~T();
    void operator delete(void*);
    void operator delete[](void*);
};
// FUNCTION: 0098919d ??_ET@@QAEPAXI@Z
void ReleaseArray(T* data) { delete[] data; }
