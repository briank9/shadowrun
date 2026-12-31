// The things in the world of the graphics library. The names of the classes come from the exe.
#pragma once

#include "ElementalBounds.h"
#include "IoResource.h"
#include "Node.h"
#include "WaitingRequests.h"

// The number of the graphics library, see ClassData.h.
enum { kClassGroupElemental = 7 };

namespace sr { class srLightManager; struct LightRecord; }

namespace Elemental
{
class Child;
class ParameterScope;
class Snapshot;

using IO::RequestReference;
using IO::WaitingRequests;

// The base of all of them. The exe has no vtable of this class.
class __declspec(novtable) Element : public Node
{
public:
    // What UpdatePlaces and UpdateOwnPlace are to do besides.
    enum { kUpdateLights = 1, kUpdateChildren = 4 };

    static void RegisterClass();
    static void UnregisterClass();

    Element(ClassData* classData);
    virtual ~Element();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    virtual void AddChild(Child* child) = 0;
    virtual void RemoveChild(Child* child) = 0;
    virtual void RemoveFromParent();                                   // 0x00544c80
    virtual void SetParent(Element* parent);
    virtual void OnRequestDone(IO::FinishedRequest* request);          // 0x00545690
    virtual void CancelRequests();                                     // 0x00544530
    virtual void StartLoading();
    virtual void StopLoading();                                        // 0x00544440
    // INLINE: 004cf0e0 ?SetWorldPlace@Element@Elemental@@UAEXABUMatrix4x3@@@Z
    virtual void SetWorldPlace(const Matrix4x3& place) { m_worldPlace = place; }
    virtual void UpdatePlaces(unsigned what);
    virtual void UpdateOwnPlace(unsigned what);
    // INLINE: 004cf060 ?GetBounds@Element@Elemental@@UAEPAUBounds@2@H@Z
    virtual Bounds* GetBounds(int) { return &m_bounds; }
    const Bounds& GetWorldBounds() const { return m_bounds; }
    // INLINE: 004cf160 ?SetBounds@Element@Elemental@@UAEXABUBounds@2@@Z
    virtual void SetBounds(const Bounds& bounds)
    {
        m_bounds.m_rotation = bounds.m_rotation;
        m_bounds.m_halfSize = bounds.m_halfSize;
        m_bounds.m_ball = bounds.m_ball;
    }
    virtual void ChooseVisibilityTest();
    // Starts a group of values for the shaders when the element can be seen.
    virtual ParameterScope* OpenScope(Snapshot* snapshot, ParameterScope* outer, bool onlyIfVisible);
    virtual void Draw(Snapshot* snapshot, ParameterScope* scope, int unknown) = 0;
    // INLINE: 004cf070 ?Vf1E@Element@Elemental@@UAE_NXZ
    virtual bool Vf1E() { return true; }
    virtual void CollectMeshInfo(void* info);
    // INLINE: 004cf080 ?Vf20@Element@Elemental@@UAEMXZ
    virtual float Vf20() { return 0.0f; }
    // INLINE: 004cf090 ?SumMeshCountA@Element@Elemental@@UAEHPAH0@Z
    virtual int SumMeshCountA(int*, int*) { return 0; }
    // INLINE: 004cf0a0 ?SumMeshCountB@Element@Elemental@@UAEHPAX@Z
    virtual int SumMeshCountB(void*) { return 0; }

    // Only note the parent. Both are for the functions that add and remove a child.
    void SetParentHandle(Element* parent) { m_parent = parent; }
    void ClearParent() { m_parent = 0; }
    const Matrix4x3& GetWorldPlace() const { return m_worldPlace; }
    const Vec3& GetMiddle() const { return (const Vec3&)m_bounds.m_ball; }
    float GetRadius() const { return m_bounds.m_ball.w; }
    const ObjectHandle<Element>& GetParentHandle() const { return m_parent; }
    // The names of these three are ours.
    // INLINE: 00529c40 ?GetLoadState@Element@Elemental@@QBEIXZ
    unsigned GetLoadState() const { return m_flags & kLoadState; }
    unsigned GetVisibilityTest() const { return m_flags & kVisibility; }
    void SetUnknownFlag4() { m_flags |= 4; }
    unsigned GetUnknownFlag400() const { return m_flags & 0x400; }
    void SetUnknownFlag400() { m_flags |= 0x400; }
    // The top one of an object of the game holds the object there.
    void SetOwner(void* owner) { m_userCount = (int)owner; }
    void* GetOwner() const { return (void*)m_userCount; }
    // Makes the element invisible, if it is not yet; its visibility test is then chosen anew.
    // INLINE: 0052a6f0 ?KeepPlace@Element@Elemental@@QAEXXZ
    void Hide()
    {
        if ((m_flags & kVisibility) != kIsHidden)
        {
            m_flags |= kIsHidden;
            ChooseVisibilityTest();
        }
    }
    // Its joints have moved; for a skeleton. The name is ours.
    void UpdateAllPlaces()
    {
        m_flags |= kHasMoved;
        UpdatePlaces(~0u);
    }
    // Two bits of kVisibility.
    void SetVisibility(unsigned bits);                                 // 0x00547d60  the name is ours
    unsigned GetMovedFlag() const { return m_flags & kHasMoved; }
    void KeepPlace() { m_unknown78 = (const Vec3&)m_bounds.m_ball; }

    static NodeClassData* s_class;                                     // 0x012799bc

protected:
    // Both work with the light, the bounds and the number of the record of every element.
    friend class sr::srLightManager;
    friend struct sr::LightRecord;
    friend class Snapshot;                                             // calls the visibility test

    // What the visibility tests answer.
    enum { kInside = 0, kPartlyInside = 1, kOutside = 2 };
    // Bits of m_flags.
    enum
    {
        kHasIdentityPlace = 1,                                         // then the file does not hold the place
        kHasMoved         = 2,
        kVisibility       = 0x18,                                      // the number of the test, see s_visibilityTests
        kVisibilityShift  = 3,
        kTestBall         = 0 << 3,
        kTestBox          = 1 << 3,
        kIsHidden         = 3 << 3,
        kNumber           = 0xe0,                                      // of 3 bits, not understood
        kLoadState        = 0x300,
        kLoadStarted      = 0x100,
        kLoadGoesOn       = 0x200,
        kLoadStopped      = 0x300
    };
    typedef int (Element::*VisibilityTest)(Snapshot* snapshot);

    // Runs after a file was loaded that an element had asked for. The element is the context of the request.
    static int OnFileLoaded(IO::FinishedRequest* request, int unknown);

    // Look at the bounds and do nothing with them, most likely what is left of functions that showed them on the screen.
    static void __cdecl ShowBounds0(Element* element);
    static void __cdecl ShowBounds1(Element* element);
    static void __cdecl ShowBounds2(Element* element);
    static void __cdecl ShowBounds3(Element* element);
    static void __cdecl ShowBounds4(Element* element);
    static void __cdecl ShowBounds5(Element* element);

    int TestBall(Snapshot* snapshot);
    int TestBox(Snapshot* snapshot);                                     // 0x00544ce0
    int TestNothing(Snapshot* snapshot);
    int TestHidden(Snapshot* snapshot);

    static VisibilityTest s_visibilityTests[4];                        // 0x010f2d94

    int            m_userCount;                                        // +0x0c
    ObjectHandle<Element> m_parent;                                    // +0x10
    WaitingRequests   m_requests;                                         // +0x14
    WaitingRequests   m_waitingRequests;                                  // +0x28
    int            m_unknown3C;                                        // +0x3c
    Bounds         m_bounds;                                           // +0x40  in the world
    VisibilityTest m_visibilityTest;                                   // +0x70
    int            m_lightRecord;                                      // +0x74  its place in the lists of the light manager, -1: none
    Vec3           m_unknown78;                                        // +0x78
    unsigned       m_flags;                                            // +0x84
    int            m_unknown88[2];                                     // +0x88
    Matrix4x3      m_worldPlace;                                       // +0x90
};

// An element that is fixed to another one.
class __declspec(novtable) Child : public Element
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    Child(ClassData* classData);
    virtual ~Child();                                                  // 0x00565ae0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SetWorldPlace(const Matrix4x3& place);
    virtual void UpdatePlaces(unsigned what);
    virtual void UpdateOwnPlace(unsigned what);
    // INLINE: 005117f0 ?SetBounds@Child@Elemental@@UAEXABUBounds@2@@Z
    virtual void SetBounds(const Bounds& bounds) { Element::SetBounds(bounds); }

    const Matrix4x3& GetLocalPlace() const { return m_localPlace; }
    const Matrix4x3& GetUsedLocalPlace() const { return m_usedLocalPlace; }
    // Marks the object as moved. The place that is used now stays until the next update, see SetLocalPlaceAtOnce.
    // INLINE: 00404a10 ?SetLocalPlace@Child@Elemental@@QAEXABUMatrix4x3@@@Z
    void SetLocalPlace(const Matrix4x3& place)
    {
        m_flags = (m_flags & ~kHasIdentityPlace) | kHasMoved;
        m_localPlace = place;
    }

    // Without a movement from the old place.
    void SetLocalPlaceAtOnce(const Matrix4x3& place);                  // 0x00548a10

    static NodeClassData* s_class;                                     // 0x01279b34

protected:
    // Brings the bounds into the world.
    __forceinline void UpdateBounds()
    {
        unsigned test = m_flags & kVisibility;
        const Bounds* local = &m_localBounds;
        if (test != kTestBall)
        {
            if (test == kTestBox)
                Transform(&m_bounds, local, &m_worldPlace);
        }
        else
        {
            const Matrix4x3& matrix = m_worldPlace;
            const Vec4& ball = local->m_ball;
            m_bounds.m_ball.x = matrix.x.x * ball.x + matrix.y.x * ball.y + matrix.z.x * ball.z + matrix.position.x;
            m_bounds.m_ball.y = matrix.x.y * ball.x + matrix.y.y * ball.y + matrix.z.y * ball.z + matrix.position.y;
            m_bounds.m_ball.z = matrix.x.z * ball.x + matrix.y.z * ball.y + matrix.z.z * ball.z + matrix.position.z;
            m_bounds.m_ball.w = ball.w;
            m_bounds.m_rotation = local->m_rotation;
            m_bounds.m_halfSize = local->m_halfSize;
        }
    }

    Matrix4x3 m_localPlace;                                            // +0xc0  relative to the parent
    Matrix4x3 m_usedLocalPlace;                                        // +0xf0  the one that m_worldPlace was made from
    Bounds    m_localBounds;                                           // +0x120
};
}
