// The parts of a level, which hold its objects.
#pragma once

class NodeClassData;
struct Vec3;
namespace Elemental { class Element; }

namespace Adept
{
class Entity;

// Only what the files here use.
class Cell
{
public:
    virtual void Vf00(); virtual void Vf01(); virtual void Vf02(); virtual void Vf03();
    virtual void Vf04(); virtual void Vf05(); virtual void Vf06(); virtual void Vf07();
    virtual void Vf08(); virtual void Vf09(); virtual void Vf0A(); virtual void Vf0B();
    virtual void Vf0C(); virtual void Vf0D(); virtual void Vf0E(); virtual void Vf0F();
    virtual void Vf10(); virtual void Vf11(); virtual void Vf12(); virtual void Vf13();
    virtual void Vf14(); virtual void Vf15(); virtual void Vf16(); virtual void Vf17();
    virtual void Vf18(); virtual void Vf19(); virtual void Vf1A(); virtual void Vf1B();
    virtual void Vf1C(); virtual void Vf1D(); virtual void Vf1E(); virtual void Vf1F();
    virtual void Vf20(); virtual void Vf21(); virtual void Vf22();
    virtual void InsertEntity(Entity* entity);                         // 0x004f8120  the counterpart of RemoveEntity; the name is a guess
    virtual void RemoveEntity(Entity* entity);
    virtual void SetState(int state);
    virtual void AddViewPoint(const void* viewPoint);                  // 0x004d0c00  an sr::ViewPoint; the name is ours
    virtual void Vf27(); virtual void Vf28(); virtual void Vf29();
    virtual void Vf2A();
    // 0 when the place is in none.
    virtual Cell* FindCell(Elemental::Element* element, int unknown);
    virtual Cell* FindCellAt(const Vec3& place);                       // 0x004cf4c0  the name is ours
    virtual void Vf2D(); virtual void Vf2E();
    virtual void AddEntity(Entity* entity);

    // kStateOn is what the world sets for its main cell; what the two bits mean is not known.
    enum { kStateOff = 0, kStateOn = 0x30 };

    unsigned GetHandle() const { return m_handle; }

    static NodeClassData* s_class;                                     // 0x01279210

private:
    unsigned m_handle;                                                 // +0x04
};
}
