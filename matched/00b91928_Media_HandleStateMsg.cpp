// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Message function of an image presenter: gets the picture from the control around it and draws it; a grey box when there is none.
// NAME: XuiImagePresenter_OnMessage
struct Buf { int a[4]; };
struct Msg {
    char pad_0[4];
    int id;
    int f8;
    char pad_c[4];
    int* f10;
};
struct XRect { float x0, y0, x1, y1; };
void __stdcall Input_DispatchChecked(int h, int* p, Buf* b);
void __stdcall Wrap_ObjCopyAndRelease(int h, int* p, Buf* b);
int __stdcall Wrap_ForwardIfNonZero(int p, int a, unsigned b, void* c);
int __stdcall Wrap_NullCheckCall3db8(int p, void* a);
int __stdcall Class_GetPairOrFail(int h, float* w, float* hh);
int __stdcall Com_CreateObjectWithRef(unsigned color, int* brush);
int __stdcall Wrap_Unk_00ba5f16(int dc, int brush);
int __stdcall Ref_AddIfNonNull(int brush);

struct Sub {
    char pad_4[8];
    char flag_c;
    char pad_d[3];
    char f10[0x68];
    int f78;
    char pad_7c[8];
    unsigned f84;
    int f88;
    void Reset();
    int ProcessStateChange(int h, Msg* m);
};

struct Self {
    int h;
    Sub sub;
    int f8c;
    int pad_90[2];
    int m98[16];
    int Update();
    int UpdateTransposed(int h);
    int HandleStateMsg(Msg* m);
};

// FUNCTION: 00b91928
int Self::HandleStateMsg(Msg* m)
{
    switch (m->id) {
    case 0x29: {
        int r = Update();
        if (r < 0)
            return r;
        break;
    }
    case 0x28:
        if (!(*(unsigned char*)m->f10 & 1))
            break;
        if (sub.f78 != 1)
            break;
        sub.Reset();
    case 0x10:
        sub.flag_c = 1;
        break;
    case 0: {
        int r = Update();
        if (r < 0)
            return r;
        int* p;
        Buf b;
        if (f8c == 0) {
            p = m->f10;
            int dc = *p;
            m->f8 = 1;
            Input_DispatchChecked(h, p, &b);
            float w, hh;
            Class_GetPairOrFail(h, &w, &hh);
            int brush;
            Com_CreateObjectWithRef(0xff888888, &brush);
            Wrap_Unk_00ba5f16(dc, brush);
            XRect rc;
            rc.x0 = 0.0f;
            rc.y0 = 0.0f;
            rc.x1 = w;
            rc.y1 = hh;
            Wrap_NullCheckCall3db8(dc, &rc);
            Ref_AddIfNonNull(brush);
        } else {
            if (sub.f78 == 1) {
            p = m->f10;
            int dc = *p;
            m->f8 = 1;
            Input_DispatchChecked(h, p, &b);
            if (UpdateTransposed(h) >= 0 && sub.f88 != 0) {
                Wrap_ForwardIfNonZero(dc, sub.f88, sub.f84 | 10, m98);
                Wrap_NullCheckCall3db8(dc, sub.f10);
            }
            } else
                return sub.ProcessStateChange(h, m);
        }
        Wrap_ObjCopyAndRelease(h, p, &b);
        break;
    }
    }
    return 0;
}
