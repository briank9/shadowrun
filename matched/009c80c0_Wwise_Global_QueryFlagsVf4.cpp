// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009c80c0
// STATUS: MATCH
// DOES: [Audio] Starts the sound output with a stored setting.
// NAME: Wwise::LEngine_StartSink

struct IObj {
    virtual void V0();
    virtual void V1(unsigned int* p);
};

extern unsigned short g_val;
extern IObj* g_obj;

void Wwise_Global_QueryFlagsVf4() {
    unsigned int tmp = g_val;
    g_obj->V1(&tmp);
}
