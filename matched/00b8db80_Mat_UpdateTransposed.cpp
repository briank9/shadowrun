// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Works out the matrix of the texture of an image presenter again when its size has changed.
// NAME: XuiImagePresenter_UpdateMatrix
// FUNCTION: 00b8db80
void __stdcall Layout_ComputeFitRect(int a, int b, int c, void* d, void* e);
void __stdcall D3DXMatrixTranspose(void* out, void* in);
struct Xf {
    char pad_0[8];
    int f8;
    unsigned char flag_c;
    char pad_d[0x7b];
    int f88;
    char pad_8c[0x0c];
    int m98[16];
    int UpdateTransposed(int a1);
};
int Xf::UpdateTransposed(int a1) {
    if (flag_c != 0) {
        void* m = (char*)this + 0x98;
        Layout_ComputeFitRect(a1, f8, f88, (char*)this + 0x10, m);
        D3DXMatrixTranspose(m, m);
        flag_c = 0;
    }
    return 0;
}
