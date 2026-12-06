// STATUS: MATCH
struct Handles {
    void UnregisterObject(void* p);
};
namespace Elemental {
struct Camera {
    char pad_0[0x150];
    Handles handles_150;
    void vf0F(void* p);
};
}

// FUNCTION: 005706e0
void Elemental::Camera::vf0F(void* p)
{
    handles_150.UnregisterObject(p);
    *(int*)((char*)p + 0x10) = 0;
}
