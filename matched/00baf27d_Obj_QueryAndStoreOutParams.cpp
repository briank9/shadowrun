// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Hands out the four edges of a character of a sized font; an error is kept in the object.
// NAME: XuiFontSurface_GetGlyphBox
struct Key { int pad; int value; };
int __stdcall Query(int, int, int, int*, int*, int*, int*);
struct Obj {
    int error, handle;
    __forceinline int Status(int hr) { return hr ? error = hr : 0; }
    int QueryAndStoreOutParams(int, Key*, int*, int*, int*, int*);
};

// FUNCTION: 00baf27d
int Obj::QueryAndStoreOutParams(int id, Key* key, int* a, int* b, int* c, int* d)
{
    int x, y, z, w;
    int hr = Status(Query(handle, id, key->value, &x, &y, &z, &w));
    if (!hr) {
        if (a) *a = x;
        if (b) *b = y;
        if (c) *c = z;
        if (d) *d = w;
    }
    return hr;
}
