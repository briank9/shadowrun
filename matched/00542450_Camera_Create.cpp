// STATUS: MATCH
// NAME: Elemental::Camera::Create
// DOES: [Effects] Creates an object of the class Elemental::Camera: gets 1104 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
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
