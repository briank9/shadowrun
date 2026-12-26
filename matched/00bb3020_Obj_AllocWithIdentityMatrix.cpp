// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Gets the memory for a drawing surface and fills it: bitmap with one more user and the unit matrix.
// NAME: FontSurface_Alloc
struct Matrix { int data[7]; };
struct Obj {
    void* owner;
    Matrix matrix;
};
void* __stdcall Alloc(unsigned size);
void __stdcall AddRef(void* owner);
void __stdcall MatrixIdentity(Matrix* matrix);
void __stdcall MatrixCopy(Matrix* dst, const Matrix* src);

// FUNCTION: 00bb3020
int __stdcall Obj_AllocWithIdentityMatrix(void* owner, Obj** out)
{
    Obj* obj = (Obj*)Alloc(sizeof(Obj));
    *out = obj;
    if (!obj)
        return -8;
    AddRef(owner);
    obj->owner = owner;
    Matrix identity;
    MatrixIdentity(&identity);
    MatrixCopy(&obj->matrix, &identity);
    return 0;
}
