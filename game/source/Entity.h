// The base class of everything that stands in a level.
#pragma once

#include "ClassData.h"

class ErrorList;
namespace IO { class Stream; }
struct Matrix4x3;
struct Vec3;

namespace gaia { class AI; }
namespace Adept
{
class Cell;
class EntityModel;
class RootJointElement;

// The names come from the functions in matched/. Arguments and results are only filled in where the files here need them:
// Load, Save, Activate to Release, Delete, Condemn, IsMovable to StartLoading, SetTransform, MoveTo, Vf2C to
// ApplyPlacementMarks, GetVelocity, GetSpin and SetState. Elsewhere "void" and "()" are placeholders.
// Everything that can get messages. The addresses are those of Entity.
class Receiver
{
public:
    virtual ~Receiver();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x0052a710
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x0052a8b0
    virtual void Activate();                                           // 0x00529cb0
    virtual void Shutdown();                                           // 0x00529cf0
    virtual void Restart();                                            // 0x0052b8f0
    virtual void Vf06();                                               // 0x0046b8e0
    virtual void Release();                                            // 0x00529d80
    virtual const SharedWString* GetName();                            // 0x0046b900  0 for most objects
    virtual void Vf09();                                               // 0x0046b910
    virtual void Vf0A();                                               // 0x0046b920
    virtual void Vf0B();                                               // 0x0046b930
    virtual void Vf0C();                                               // 0x0046c680
    virtual void GetReferenceByName();                                 // 0x0052b560
    virtual void Vf0E();                                               // 0x004cb5b0
    virtual void ProcessMessages();                                    // 0x004f01c0
    virtual void DispatchMessage();                                    // 0x004ef7f0
    virtual void DropMessages();                                       // 0x004f0150
    virtual void Vf12();                                               // 0x004f0f70

    unsigned GetHandle() const { return m_handle; }
    const SharedWString& GetClassName() const { return m_class->GetName(); }
    bool IsA(const ClassData* classData) const { return m_class->IsDerivedFrom(classData); }
    // The same for a class that is known beforehand; the exe has a copy for many classes.
    template <class T> bool IsA() const { return m_class->IsDerivedFrom(T::s_class); }

private:
    unsigned   m_handle;                                               // +0x04  the number that an ObjectHandle keeps
    ClassData* m_class;                                                // +0x08
    int        m_unknown0C[4];                                         // +0x0c
};

// The class Component lies between the two.
class Entity : public Receiver
{
public:
    Entity(ClassData* classData);                                      // 0x0052bfd0
    virtual ~Entity();
    virtual void Update();                                             // 0x0052bd20
    virtual void Delete();                                             // 0x0052c090
    virtual void Condemn();                                            // 0x0052c130
    virtual void Vf16();                                               // 0x0052bd30
    virtual void Vf17();                                               // 0x0052bd40
    virtual bool IsMovable();                                          // 0x0052bd50  the name is a guess
    virtual void Vf19();                                               // 0x0052bd60
    virtual void SwitchOn();                                           // 0x00529e50
    virtual void SwitchOff();                                          // 0x00529e90
    virtual void StartLoading();                                       // 0x0052c2a0
    virtual void Vf1D();                                               // 0x00529430
    virtual void IsReady();                                            // 0x0052bd70
    virtual void Vf1F();                                               // 0x0052bd80
    virtual void Vf20();                                               // 0x0052bd90
    virtual void AddEntity();                                          // 0x0052c1f0
    virtual void RemoveEntity();                                       // 0x0052b060
    virtual void GetTransform();                                       // 0x0052b0e0
    virtual void SetTransform(const Matrix4x3& transform);             // 0x0052b1a0
    virtual void MoveTo(const Matrix4x3& transform, bool keepBody);    // 0x0052b290
    virtual void GetCell();                                            // 0x00529db0
    virtual bool IsLoose();                                            // 0x0052b3d0
    virtual void FindSector();                                         // 0x0052b320
    virtual void Vf29();                                               // 0x0052bda0
    virtual void Vf2A();                                               // 0x0052bdb0
    virtual void Vf2B();                                               // 0x00529420
    virtual void Vf2C(int unknown);                                    // 0x00529fa0
    // Both return the cell in which the object stands then.
    virtual Cell* EnterCell(void* unknown, Cell* cell, int options);   // 0x00529fb0
    virtual Cell* ApplyPlacementMarks(Cell* cell, int options);        // 0x0052b430
    virtual void Vf2F();                                               // 0x0052bdc0
    virtual void Vf30();                                               // 0x0052bdd0
    virtual void Vf31();                                               // 0x00529440
    virtual void IsNearPoint();                                        // 0x0052a1e0
    virtual void IsNearEntity();                                       // 0x0052a040
    virtual void DistanceTo();                                         // 0x0052a320
    virtual void DistanceSquaredTo();                                  // 0x0052a4a0
    virtual void Vf36();                                               // 0x0052bde0
    virtual void SetState(int state);                                  // 0x00529390
    virtual void NotifyWorldIfAwaited();                               // 0x0052a010
    virtual void Vf39();                                               // 0x00529450
    virtual void Vf3A();                                               // 0x0052a620
    virtual void SetTeam();                                            // 0x0052a660
    virtual void RequestTeam();                                        // 0x0052a670
    virtual void Vf3D();                                               // 0x0052a630
    virtual void GetLinkedText();                                      // 0x0052b670
    virtual void Vf3F();                                               // 0x0052bdf0
    virtual void Vf40();                                               // 0x0052be00
    virtual void Vf41();                                               // 0x0052be10
    virtual const Vec3& GetVelocity();                                 // 0x0052bec0
    virtual const Vec3& GetSpin();                                     // 0x0052bed0
    virtual void Vf44();                                               // 0x0052bee0
    virtual void Vf45();                                               // 0x0052bf00
    virtual void Vf46();                                               // 0x0052bf10
    virtual void Vf47();                                               // 0x0052bf20
    virtual float Vf48();                                              // 0x0052be20
    virtual const Matrix4x3& Vf49(int unknown);                        // 0x0052bf30  the place of a part, 0 for the main one
    virtual void Vf4A();                                               // 0x0052be30
    virtual void Vf4B();                                               // 0x0052be40

    // The object belongs to a physics glue; the name is a guess.
    // INLINE: 00612640 ?IsInPhysics@Entity@Adept@@QBEIXZ
    unsigned IsInPhysics() const { return (m_flags >> 8) & 1; }
    // INLINE: 00618690 ?SetInPhysics@Entity@Adept@@QAEXXZ
    void SetInPhysics() { m_flags |= 0x100; }
    // INLINE: 006186a0 ?ClearInPhysics@Entity@Adept@@QAEXXZ
    void ClearInPhysics() { m_flags &= ~0x100; }
    // Whether the world waits for the object to come to rest, 0: no. The names are a guess.
    unsigned GetWaitState() const { return (m_flags >> 24) & 7; }
    // INLINE: 006150a0 ?SetWaitState@Entity@Adept@@QAEXI@Z
    void SetWaitState(unsigned state) { m_flags = (m_flags & ~(7 << 24)) | (state << 24); }
    RootJointElement* GetElement() const { return m_element.Get(); }
    const ObjectHandle<gaia::AI>& GetAI() const { return m_ai; }

    // Writes what Load reads, for an object that is made from the given settings.
    static void SaveNew(IO::Stream* stream, const EntityModel* model); // 0x0052af70

    static EntityClassData* s_class;                                   // 0x01279618

protected:
    enum { kOptionApplyMarks = 0x10 };                                 // for EnterCell

    // The object is not drawn; the name is a guess.
    bool HasNoElement() const { return (m_flags >> 19) & 1; }

    ObjectHandle<EntityModel>      m_model;                            // +0x1c  the settings of its kind

private:
    __int64                        m_unknown20;                        // +0x20

protected:
    unsigned                       m_flags;                            // +0x28

private:
    int                            m_unknown2C[13];                    // +0x2c

protected:
    ObjectHandle<RootJointElement> m_element;                          // +0x60  what is drawn

private:
    int                            m_unknown64[8];                     // +0x64
    ObjectHandle<gaia::AI>         m_ai;                               // +0x84  the AI of a character
};
}
