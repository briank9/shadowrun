// STATUS: MATCH
// DOES: [Particles] Clears the entry of the given array whose number is at offset 0x146; virtual function 30 of PixelStorm::LightComponent.
struct LightComponent {
    char pad_0[0x146];
    unsigned short slot;
    void __thiscall vf1E(int* arg);
};

// FUNCTION: 006c3ef0
void __thiscall LightComponent::vf1E(int* arg)
{
    int* p = &arg[slot];
    if (p) {
        *p = 0;
    }
}
