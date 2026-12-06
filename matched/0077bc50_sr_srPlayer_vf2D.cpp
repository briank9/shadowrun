// STATUS: 90.0% original loads the vfunc into edx before the field store; ours uses eax
struct sr_srPlayer {
    void* vftable;
    char pad_4[0x219 - 4];
    unsigned char field_219;
    void vf2D();
};

// FUNCTION: 0x0077bc50
void sr_srPlayer::vf2D()
{
    typedef void (__thiscall *Fn)(void*, int);
    Fn fn = *(Fn*)((char*)vftable + 0x84);
    field_219 = 0;
    fn(this, 0);
}
