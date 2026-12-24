// STATUS: MATCH
// DOES: [Map] Puts an object into the sector of the map that it stands in, or into the map itself when no sector fits.
// NAME: Adept::SectorMap::AddItem
namespace Adept {
struct Handle {
    unsigned id;
    void* Resolve();
};
struct Item {
    char pad_0[0x28];
    unsigned flags;
    unsigned char Mode() const { return (unsigned char)(flags >> 19); }
    char pad_2c[0x60 - 0x2c];
    Handle handle;
};
struct CellBlock {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual void vf08(); virtual void vf09(); virtual void vf0A(); virtual void vf0B();
    virtual void vf0C(); virtual void vf0D(); virtual void vf0E(); virtual void vf0F();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13();
    virtual void vf14(); virtual void vf15(); virtual void vf16(); virtual void vf17();
    virtual void vf18(); virtual void vf19(); virtual void vf1A(); virtual void vf1B();
    virtual void vf1C(); virtual void vf1D(); virtual void vf1E(); virtual void vf1F();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23(Item* item);
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27();
    virtual void vf28(); virtual void vf29(); virtual void vf2A();
    virtual CellBlock* Find(void* obj, int mode);
};
struct SectorMap : CellBlock {
    virtual void vf23(Item* item);
};

// FUNCTION: 004ce360
void SectorMap::vf23(Item* item)
{
    if (!(item->Mode() & 1)) {
        void* obj = item->handle.Resolve();
        CellBlock* cell = Find(obj, 1);
        if (cell && cell != this) {
            cell->vf23(item);
            return;
        }
        CellBlock::vf23(item);
    } else {
        CellBlock::vf23(item);
    }
}
}
