// STATUS: MATCH
// DOES: [Characters] Works out how fast a character may move at this moment: walking, crouching, in the air, with a tech item or with a spell, forward or backward.
// NAME: sr::Biped::GetMoveSpeeds
// Five float outputs plus one unused stack argument. Mode and field names are inferred.
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline void* Resolve(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    void* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}
struct AxisScale { float normal, active, reverse; };
struct AimParams { float b, c, a; AxisScale scale; };
struct AltParams {
    char pad[0xfc];
    AimParams ground, air;
};
struct ModeParams {
    char pad[0xc0];
    AimParams first;
    char padD8[0x100 - 0xd8];
    AimParams second;
    float Obj_GetFloatFromArray(int, bool);
};
struct SpecialParams {
    char pad[0xb8];
    float b, a;
    AxisScale scale;
    char padCC[8];
    float c;
};
struct BaseParams {
    float a, b;
    AxisScale scale;
};
struct Config {
    char pad[0x4f0];
    BaseParams normal, fast;
    int pad518;
    BaseParams air, fixed;
    char pad544[0x55c - 0x544];
    float normalC, fastC, airC;
    char pad568[0x684 - 0x568];
    float scale1, scale0;
    float Obj_GetFloatFromTable0x864(int);
};
struct Obj { int Obj_GetField4C8ByHandle(); };
struct Slot { Obj* HandleTable_Lookup(); };
struct Modifiers { char pad[0x3c]; float a, c, b; };
struct ModHandle { unsigned id; Modifiers* HandleTable_ResolveHandle(); };
struct ModTable { char pad[0x1c]; ModHandle* entries; };
struct Ctrl {
    char pad[0x1c];
    unsigned config;
    char pad20[0x494 - 0x20];
    int index;
    char pad498[0x8a0 - 0x498];
    float blend;
    char pad8a4[0x8c4 - 0x8a4];
    bool special;
    char pad8c5[0x984 - 0x8c5];
    float level;
    char pad988[0xc5c - 0x988];
    float speed;
    char padc60[0xcc0 - 0xc60];
    float x, y, z;
    int padccc;
    float timer, duration;
    char padcd8[0xcf0 - 0xcd8];
    bool fixed;
    char padcf1;
    bool fast;
    char padcf3[0xcfc - 0xcf3];
    bool grounded;
    char padcfd[0xd08 - 0xcfd];
    float total, remaining;
    char padd10[0xd20 - 0xd10];
    float factor1, padd24, factor2;
    char padd2c[0xe08 - 0xd2c];
    unsigned modifiers;

    AltParams* Obj_TryCallIfAvailable(int);
    bool Obj_IsStateNotThree(int);
    bool Class_GetFlag2C(int);
    void* Table_LookupPairHandle(int);
    bool Check_SubobjectReady();
    bool Table_IsEntryActive();
    Slot* Slots_GetCurrentPtr();
    void Ctrl_ComputeAimParams(float&, float&, float&, float&, float&, int);
};

// FUNCTION: 007b1a30
void Ctrl::Ctrl_ComputeAimParams(float& a, float& b, float& c, float& dx, float& dy, int)
{
    Config* cfg = (Config*)Resolve(&g_HandleTable[config & 0xffff], config);
    dy = -z;
    dx = x;
    bool reverse = false;
    if (z < 0.0f) reverse = true;
    bool useAlt = level > 0.05f;
    AltParams* alt = Obj_TryCallIfAvailable(4);
    if (!alt) useAlt = false;
    bool useMode = Obj_IsStateNotThree(19);
    bool second = Class_GetFlag2C(19);
    ModeParams* mode = 0;
    if (useMode) mode = (ModeParams*)Table_LookupPairHandle(19);
    if (Check_SubobjectReady()) {
        useMode = false;
        second = false;
    }

    if (grounded) {
        if (useAlt && !fixed) {
            a = alt->ground.a;
            c = alt->ground.c;
            b = alt->ground.b;
            if (Table_IsEntryActive()) {
                float value = dx;
                dx = alt->ground.scale.active * value;
                if (reverse) dy *= alt->ground.scale.reverse;
                else dy *= alt->ground.scale.normal;
            } else if (reverse) {
                float value = dx;
                dx = alt->ground.scale.reverse * value;
                dy *= alt->ground.scale.reverse;
            } else {
                float value = dx;
                dx = alt->ground.scale.normal * value;
                dy *= alt->ground.scale.normal;
            }
        } else if (useMode && !fixed) {
            if (!second) {
                a = mode->first.a;
                c = mode->first.c;
                b = mode->first.b;
                if (Table_IsEntryActive()) {
                    dx *= mode->first.scale.active;
                    if (reverse) dy *= mode->first.scale.reverse;
                    else dy *= mode->first.scale.normal;
                } else if (reverse) {
                    dx *= mode->first.scale.reverse;
                    dy *= mode->first.scale.reverse;
                } else {
                    dx *= mode->first.scale.normal;
                    dy *= mode->first.scale.normal;
                }
            } else {
                a = mode->second.a;
                c = mode->second.c;
                b = mode->second.b;
                if (Table_IsEntryActive()) {
                    dx *= mode->second.scale.active;
                    if (reverse) dy *= mode->second.scale.reverse;
                    else dy *= mode->second.scale.normal;
                } else if (reverse) {
                    dx *= mode->second.scale.reverse;
                    dy *= mode->second.scale.reverse;
                } else {
                    dx *= mode->second.scale.normal;
                    dy *= mode->second.scale.normal;
                }
            }
        } else if (fast) {
            a = cfg->fast.a;
            if (speed < cfg->fast.a) {
                c = cfg->fastC;
                b = cfg->fast.b;
            } else {
                c = cfg->normalC;
                b = cfg->normal.b;
            }
            if (Table_IsEntryActive()) {
                dx *= cfg->fast.scale.active;
                if (reverse) dy *= cfg->fast.scale.reverse;
                else dy *= cfg->fast.scale.normal;
            } else if (reverse) {
                dx *= cfg->fast.scale.reverse;
                dy *= cfg->fast.scale.reverse;
            } else {
                dx *= cfg->fast.scale.normal;
                dy *= cfg->fast.scale.normal;
            }
        } else if (fixed) {
            a = cfg->fixed.a;
            c = 1.0f;
            b = cfg->fixed.b;
            if (Table_IsEntryActive()) {
                dx *= cfg->fixed.scale.active;
                if (reverse) dy *= cfg->fixed.scale.reverse;
                else dy *= cfg->fixed.scale.normal;
            } else {
                dx = 0.0f;
                if (reverse) dy *= cfg->fixed.scale.reverse;
                else dy *= cfg->fixed.scale.normal;
            }
        } else {
            a = cfg->normal.a;
            c = cfg->normalC;
            if (total != 0.0f) {
                float t = remaining / total;
                b = (1.0f - t) * cfg->fast.b + cfg->normal.b * t;
            } else {
                b = cfg->normal.b;
            }
            if (Table_IsEntryActive()) {
                dx *= cfg->normal.scale.active;
                if (reverse) dy *= cfg->normal.scale.reverse;
                else dy *= cfg->normal.scale.normal;
            } else if (reverse) {
                dx *= cfg->normal.scale.reverse;
                dy *= cfg->normal.scale.reverse;
            } else {
                dx *= cfg->normal.scale.normal;
                dy *= cfg->normal.scale.normal;
            }
        }
    } else if (useAlt) {
        alt = Obj_TryCallIfAvailable(4);
        a = alt->air.a;
        c = alt->air.c;
        b = alt->air.b;
        if (Table_IsEntryActive()) {
            dx *= alt->air.scale.active;
            if (reverse) dy *= alt->air.scale.reverse;
            else dy *= alt->air.scale.normal;
        } else if (reverse) {
            dx *= alt->air.scale.reverse;
            dy *= alt->air.scale.reverse;
        } else {
            dx *= alt->air.scale.normal;
            dy *= alt->air.scale.normal;
        }
    } else if (special) {
        SpecialParams* spec = (SpecialParams*)Table_LookupPairHandle(11);
        a = spec->a;
        c = spec->c;
        b = spec->b;
        if (Table_IsEntryActive()) {
            dx *= spec->scale.active;
            if (reverse) dy *= spec->scale.reverse;
            else dy *= spec->scale.normal;
        } else if (reverse) {
            dx *= spec->scale.reverse;
            dy *= spec->scale.reverse;
        } else {
            dx *= spec->scale.normal;
            dy *= spec->scale.normal;
        }
    } else {
        a = cfg->air.a;
        c = cfg->airC;
        b = cfg->air.b;
        if (Table_IsEntryActive()) {
            dx *= cfg->air.scale.active;
            if (reverse) dy *= cfg->air.scale.reverse;
            else dy *= cfg->air.scale.normal;
        } else if (reverse) {
            dx *= cfg->air.scale.reverse;
            dy *= cfg->air.scale.reverse;
        } else {
            dx *= cfg->air.scale.normal;
            dy *= cfg->air.scale.normal;
        }
    }

    float factor = 1.0f;
    if (!useAlt) factor = (1.0f - blend) * cfg->scale0 + cfg->scale1 * blend;
    Slot* slot = Slots_GetCurrentPtr();
    if (!useAlt && slot) {
        Obj* obj = slot->HandleTable_Lookup();
        if (obj) {
            if (useMode) {
                if (grounded)
                    factor *= mode->Obj_GetFloatFromArray(obj->Obj_GetField4C8ByHandle(), second);
                else
                    factor *= mode->Obj_GetFloatFromArray(obj->Obj_GetField4C8ByHandle(), false);
            } else {
                factor *= cfg->Obj_GetFloatFromTable0x864(obj->Obj_GetField4C8ByHandle());
            }
        }
    }
    factor = factor1 * factor;
    factor *= factor2;
    a *= factor;

    ModTable* table = (ModTable*)Resolve(&g_HandleTable[modifiers & 0xffff], modifiers);
    if (table) {
        Modifiers* mod = table->entries[index].HandleTable_ResolveHandle();
        if (mod) {
            a *= mod->a;
            c *= mod->c;
            b *= mod->b;
        }
    }
    if (timer > 0.0f) {
        float t = 1.0f - timer / duration;
        if (t < 0.0f) c = 0.01f;
        else if (t <= 0.33f) c *= 0.18f;
    }
}
