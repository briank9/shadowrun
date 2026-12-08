// STATUS: 63.6% only ebx save placement differs (ours shrink-wraps push/pop ebx around the obj block; original saves it in the prologue)
struct AkCustomParamType;
namespace AK { namespace SoundEngine {
    int SetSwitch(const wchar_t* group, const wchar_t* state, unsigned long obj);
    unsigned long PostEvent(const wchar_t* ev, unsigned long obj, unsigned long flags,
                            void (*cb)(unsigned long, unsigned long, unsigned long, unsigned long, void*, void*, unsigned long),
                            void* cookie, AkCustomParamType* custom);
} }
void Audio_PostPlayEvent(unsigned long, unsigned long, unsigned long, unsigned long, void*, void*, unsigned long);

struct SoundInst {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Release();
    void SetStopEventName(const wchar_t* name, unsigned long id);
};
SoundInst* SoundInst_Alloc(int n);

struct PosSource {
    virtual void s0(); virtual void s1();
    virtual void GetPos(void* p, float* x, float* y, int* z);
};
struct GameObj { char pad[0x24]; int pos; };
int __stdcall Singleton_GetList(float x, float y, int z);

struct Sound {
    char pad0[0xd];
    bool enabled;
    char pad1[0x1c - 0xe];
    PosSource* posSrc;
    unsigned long RegisterGameObjId();
    void ResetGameObjectParams(unsigned long id);
    void UpdateSoundPosition(unsigned long id, GameObj* obj, int list);
    void PushBackLocked(unsigned long id);
    SoundInst* PostEventWithMaterial(const wchar_t* ev, const wchar_t* name, unsigned long objId,
                                     const wchar_t* material, GameObj* obj);
};

// FUNCTION: 004e0f40
SoundInst* Sound::PostEventWithMaterial(const wchar_t* ev, const wchar_t* name, unsigned long objId,
                                        const wchar_t* material, GameObj* obj)
{
    SoundInst* inst = 0;
    if (enabled) {
        inst = SoundInst_Alloc(4);
        unsigned long id = objId;
        if (id == 0) {
            id = RegisterGameObjId();
            if (id == 0xffffffff)
                goto fail;
            if (obj) {
                float x, y;
                int z;
                if (posSrc) {
                    posSrc->GetPos(&obj->pos, &x, &y, &z);
                } else {
                    x = 0.0f;
                    y = 0.0f;
                    z = 0;
                }
                UpdateSoundPosition(id, obj, Singleton_GetList(x, y, z));
            } else {
                ResetGameObjectParams(id);
            }
        }
        if (material)
            AK::SoundEngine::SetSwitch(L"material", material, id);
        if (AK::SoundEngine::PostEvent(ev, id, 1, Audio_PostPlayEvent, inst, 0) != 0) {
            inst->SetStopEventName(name, id);
        } else {
            if (objId == 0 && id != 0xffffffff)
                PushBackLocked(id);
fail:
            inst->Release();
            return 0;
        }
    }
    return inst;
}
