// STATUS: MATCH
extern int g_01279920;
void* Mem_AllocWithParam(unsigned int size, int param);

namespace Elemental {
struct Camera {
    int ctor_dtor(int g);
};
}

// FUNCTION: 00542450
int Camera_Create(int param_1)
{
    Elemental::Camera* o = (Elemental::Camera*)Mem_AllocWithParam(0x450, param_1);
    if (o != 0) {
        return o->ctor_dtor(g_01279920);
    }
    return 0;
}
