// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Frees a list of properties and their values.
// NAME: XuiPropertyList_Free
// FUNCTION: 00b98620
void __stdcall Value_FreeTreeRecursive(int p);
void __stdcall SafeFree_Object(int p);

struct TreeBuf {
    int data;
    int count;
    int cap;
    void Clear();
};

void TreeBuf::Clear()
{
    if (data != 0) {
        int i = 0;
        if (count > 0) {
            int off = 0;
            do {
                Value_FreeTreeRecursive(data + off);
                ++i;
                off += 0x10;
            } while (i < count);
        }
        SafeFree_Object(data);
        data = 0;
    }
    count = 0;
    cap = 0;
}
