// STATUS: 4.7%
// FLAGS: /O2 /Gy
// FUNCTION: 00ac6820 ?vf0B@hkSimulation@@QAEXPAHHPAUhkWorld@@@Z

struct hkStepInfo {
    float m_startTime;
    float m_endTime;
    float m_deltaTime;
    float m_invDeltaTime;
};

struct hkWorldData {
    char pad[0x20];
    hkStepInfo m_stepInfo;
};

struct hkTimeHolder {
    char pad[0x10];
    float m_start;
    float m_end;
};

struct hkWorld {
    char pad00[0x08];
    hkTimeHolder* m_08;
    char pad0c[0x5c];
    hkWorldData* m_68;
    char pad6c[0x10];
    int m_7c;
    int m_80;
    char pad84[0x04];
    char m_88;
};

struct hkCmd {
    unsigned char m_type;
    char pad[3];
    void* m_ptr;
    unsigned short m_count;
};

struct hkSimulation {
    void vf0B(int* entities, int count, hkWorld* world);
};

static __forceinline void hkWorld_appendCmd(hkWorld* w, hkCmd* cmd) {
    typedef void (__thiscall *Fn)(hkWorld*, hkCmd*);
    ((Fn)0x00aa4660)(w, cmd);
}

static __forceinline void hkWorld_flush(hkWorld* w) {
    typedef void (__thiscall *Fn)(hkWorld*);
    ((Fn)0x00aa4650)(w);
}

static __forceinline void hk_00b40240(float t, void* p) {
    typedef void (__cdecl *Fn)(float, void*);
    ((Fn)0x00b40240)(t, p);
}

static __forceinline void hk_00ad59c0(hkStepInfo* info, int* entities, int count, int flag) {
    typedef void (__cdecl *Fn)(hkStepInfo*, int*, int, int);
    ((Fn)0x00ad59c0)(info, entities, count, flag);
}

static __forceinline void hk_00ac5f50(int* entities, int count, hkWorld* world) {
    typedef void (__cdecl *Fn)(int*, int, hkWorld*);
    ((Fn)0x00ac5f50)(entities, count, world);
}

static __forceinline void hk_00ad1c80(int entity, hkWorldData* data) {
    typedef void (__cdecl *Fn)(int, hkWorldData*);
    ((Fn)0x00ad1c80)(entity, data);
}

static __forceinline void hk_00ac5330(hkSimulation* sim, int* entities, int count, hkWorldData* data, void* cb, int flag) {
    typedef void (__thiscall *Fn)(hkSimulation*, int*, int, hkWorldData*, void*, int);
    ((Fn)0x00ac5330)(sim, entities, count, data, cb, flag);
}

void hkSimulation::vf0B(int* entities, int count, hkWorld* world) {
    if (world->m_80 != 0) {
        hkCmd cmd;
        cmd.m_type = 0x16;
        cmd.m_ptr = entities;
        cmd.m_count = (unsigned short)count;
        hkWorld_appendCmd(world, &cmd);
        return;
    }

    world->m_80 = 1;
    hkStepInfo info;
    float endTime = world->m_08->m_end;
    float startTime = world->m_08->m_start;
    info.m_startTime = startTime;
    info.m_endTime = endTime;
    info.m_deltaTime = endTime - startTime;
    if (info.m_deltaTime == 0.0f) {
        info.m_invDeltaTime = 0.0f;
    } else {
        info.m_invDeltaTime = 1.0f / info.m_deltaTime;
    }

    world->m_68->m_stepInfo = info;

    for (int i = 0; i < count; ++i) {
        hk_00b40240(world->m_08->m_start, (void*)(entities[i] + 0xb0));
    }

    hk_00ad59c0(&info, entities, count, 0xa0);
    hk_00ac5f50(entities, count, world);

    for (int i = 0; i < count; ++i) {
        hk_00ad1c80(entities[i], world->m_68);
    }

    hk_00ac5330(this, entities, count, world->m_68, (void*)0x00ac5280, 0);

    world->m_80--;
    if (world->m_80 == 0 && world->m_7c != 0 && world->m_88 == 0) {
        hkWorld_flush(world);
    }
}
