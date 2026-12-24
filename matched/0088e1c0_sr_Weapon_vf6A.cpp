// STATUS: MATCH
// DOES: [Weapons] Returns a part of the weapon model by its number, from the second model when that one is shown.
// NAME: sr::Weapon::GetPart
namespace sr {
struct Weapon {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual void vf08(); virtual void vf09(); virtual void vf0A(); virtual void vf0B();
    virtual void vf0C(); virtual void vf0D(); virtual void vf0E(); virtual void vf0F();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13();
    virtual void vf14(); virtual void vf15(); virtual void vf16(); virtual void vf17();
    virtual void vf18(); virtual void vf19(); virtual void vf1A(); virtual void vf1B();
    virtual void vf1C(); virtual void vf1D(); virtual void vf1E(); virtual void vf1F();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27();
    virtual void vf28(); virtual void vf29(); virtual void vf2A(); virtual void vf2B();
    virtual void vf2C(); virtual void vf2D(); virtual void vf2E(); virtual void vf2F();
    virtual void vf30(); virtual void vf31(); virtual void vf32(); virtual void vf33();
    virtual void vf34(); virtual void vf35(); virtual void vf36(); virtual void vf37();
    virtual void vf38(); virtual void vf39(); virtual void vf3A(); virtual void vf3B();
    virtual void vf3C(); virtual void vf3D(); virtual void vf3E(); virtual void vf3F();
    virtual void vf40(); virtual void vf41(); virtual void vf42(); virtual void vf43();
    virtual void vf44(); virtual void vf45(); virtual void vf46(); virtual void vf47();
    virtual void vf48(); virtual void vf49(); virtual void vf4A(); virtual void vf4B();
    virtual void vf4C(); virtual void vf4D(); virtual void vf4E(); virtual void vf4F();
    virtual void vf50(); virtual void vf51(); virtual void vf52(); virtual void vf53();
    virtual void vf54(); virtual void vf55(); virtual void vf56(); virtual void vf57();
    virtual void vf58(); virtual void vf59(); virtual void vf5A(); virtual void vf5B();
    virtual void vf5C(); virtual void vf5D(); virtual void vf5E(); virtual void vf5F();
    virtual int vf60(int key);

    int pad_4[(0x154 - 4) / 4];
    int first;
    int pad_158;
    int base;
    int* entries;
    int pad_164[(0x3ec - 0x164) / 4];
    int* alternate;
    int pad_3f0[(0x404 - 0x3f0) / 4];
    int mode;

    int vf6A(int key);
};

// FUNCTION: 0088e1c0
int Weapon::vf6A(int key)
{
    int index = vf60(key);
    if (index >= first) {
        index -= base;
        if (mode == 2)
            return alternate[index];
        return entries[index];
    }
    return 0;
}
}
