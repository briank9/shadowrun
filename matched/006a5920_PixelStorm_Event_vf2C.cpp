// STATUS: MATCH
// DOES: [Effects] Probably: per-frame update of an effect that keeps the sound of the effect up to date.
// NAME: PixelStorm::Event::UpdateSound
struct StrBuf {
    char* p;
    StrBuf() : p(0) {}
    ~StrBuf() throw();
};
void Debug_PrintTypeNameById(StrBuf* out, unsigned id);

struct WStr {
    wchar_t* s;
    bool IsBlank() const;
    const wchar_t* Get() const { return s; }
};

struct AudioEvt { int pad_0; int id; };
struct Sound {
    void SetRtpcIfEnabled(const wchar_t* name, float v);
    AudioEvt* PostPlayEvent(const wchar_t* name, void* a2, int a3, char* a4);
};
extern Sound* g_sound;

struct Obj { char pad_0[0x90]; char data[4]; };
struct Handle { Obj* Resolve(); };

namespace Adept {
struct Entity {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void v2f();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v3a();
    virtual void v3b();
    virtual void v3c();
    virtual void v3d();
    virtual void v3e();
    virtual void v3f();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v4a();
    virtual void v4b();
    virtual void v4c();
    virtual void v4d();
    virtual void v4e();
    virtual void v4f();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual int vf59();
    virtual void v5a();
    virtual float vf5B(int h);
    void vf2C(int a);
};
}

namespace PixelStorm {
struct Event : Adept::Entity {
    char pad_4[0x60 - 4];
    Handle h60;
    char pad_64[0x140 - 0x64];
    WStr name;
    char pad_144[0x165 - 0x144];
    bool f165;
    char pad_166[0x174 - 0x166];
    unsigned f174;
    char pad_178[0x220 - 0x178];
    int f220;
    bool f224;
    void vf2C(int a);
};
}

// FUNCTION: 006a5920
void PixelStorm::Event::vf2C(int a)
{
    Adept::Entity::vf2C(a);
    if (f224) {
        Sound* snd = g_sound;
        if (snd != 0 && !name.IsBlank() && f165) {
            int h = vf59();
            if (h != 0)
                snd->SetRtpcIfEnabled(L"scale", vf5B(h));
            StrBuf s;
            Debug_PrintTypeNameById(&s, (f174 >> 2) & 0xffff);
            char* nm = s.p;
            Obj* o = h60.Resolve();
            AudioEvt* r = snd->PostPlayEvent(name.Get(), o->data, h, nm);
            if (r)
                f220 = r->id;
            else
                f220 = 0;
        }
        f224 = false;
    }
}
