// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy /GS-
// DOES: [UI] Returns the brush of the fill of a figure and creates it after a change: colour, gradient along a line, round gradient or texture.
// NAME: XuiFill_GetBrush
struct IObj;
struct Mat { float m[16]; };

int __stdcall Ref_Release(IObj* p);                                   // 0xba4908
int __stdcall Path_ResolveOrAssign(void** out, void* a, void* path);   // 0xb8be3d
int __stdcall Obj_CreateFactoryPair(void* src, IObj** out);           // 0xba5f91
void __stdcall SafeFree_Object(void* p);                              // 0x427720
int __stdcall Com_CreateObjectWithRef(void* a, IObj** out);           // 0xba5f43
int __stdcall Tex_CreateFromStream(int n, void* data, IObj** out);    // 0xba681c
int __stdcall Factory_CreateInitStream(int n, void* data, IObj** out);// 0xba67be
void __stdcall Obj_ApplyMatrix(IObj* p, Mat* m);                      // 0xba48ca

struct Buf {
    int pad0;
    void* m_4;
    IObj* m_obj;      // +8
    void* m_c;
    void* m_path;     // +0x10
    int pad14;
    int m_count;      // +0x18
    void* m_data;     // +0x1c
    unsigned char m_tex; // +0x20
    char pad21[0x84 - 0x21];
    unsigned m_flags; // +0x84
    int m_mode;       // +0x88

    void BuildMatrix(Mat* m, float a, float b);                       // 0xb8fe22
    int Resolve(float a, float b, IObj** out);
};

// FUNCTION: 00b9000d
int Buf::Resolve(float a, float b, IObj** out)
{
    *out = 0;
    IObj** pp = &m_obj;
    if (!(m_flags & 1)) {
        *out = *pp;
    } else {
        m_flags |= 2;
        if (*pp) {
            Ref_Release(*pp);
            *pp = 0;
        }
        int mode = m_mode;
        if (mode == 4) {
            void* tmp = 0;
            if (m_path) {
                int hr = Path_ResolveOrAssign(&tmp, m_4, m_path);
                if (hr < 0) return hr;
                hr = Obj_CreateFactoryPair(tmp, pp);
                SafeFree_Object(tmp);
                if (hr < 0) return hr;
            }
        } else {
            int hr;
            if (mode == 2 || mode == 3) {
                int n = m_count;
                if (n < 2) goto done;
                void* d = m_data;
                if (m_tex & 1)
                    hr = Tex_CreateFromStream(n, d, pp);
                else
                    hr = Factory_CreateInitStream(n, d, pp);
            } else if (mode == 1) {
                hr = Com_CreateObjectWithRef(m_c, pp);
            } else {
                goto done;
            }
            if (hr < 0) return hr;
        }
    }
done:
    if (m_flags & 2) {
        Mat m;
        BuildMatrix(&m, a, b);
        if (*pp)
            Obj_ApplyMatrix(*pp, &m);
        m_flags &= ~1;
    }
    *out = *pp;
    return 0;
}
