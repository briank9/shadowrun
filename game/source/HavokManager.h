// Tests with rays that a thread of its own works on. The name of the class comes from the exe, like that of the thread
// ("Havok Manager"); the names of the members are ours.
#pragma once

#include "Havok/hkMath.h"
#include "ObjectHandle.h"
#include "TriggeredThread.h"

struct Vec3;

namespace Havok { class Collidable; }
namespace gaia
{
class HavokManager : public Generic::TriggeredThread
{
public:
    // What a ray has hit.
    struct RayResult
    {
        RayResult() {}
        // INLINE: 00585250 ??4RayResult@HavokManager@gaia@@QAEAAU012@ABU012@@Z
        RayResult& operator=(const RayResult& other)
        {
            m_numHits = other.m_numHits;
            m_object = other.m_object;
            m_targetId = other.m_targetId;
            m_number = other.m_number;
            return *this;
        }
        bool HasNoHit() const { return m_numHits == 0; }

        int                             m_numHits;                     // +0x00
        ObjectHandle<Havok::Collidable> m_object;                      // +0x04
        unsigned short                  m_targetId;                    // +0x08  of the object the ray was meant for
        unsigned                        m_number;                      // +0x0c  -1: free
    };

    HavokManager();                                                    // 0x005853f0
    virtual ~HavokManager();                                           // 0x00584f10
    virtual int Run();                                                 // 0x005854a0, not in HavokManager.cpp yet

    // Up to five rays from one point; more are left out. Returns the number of the test, -1 when no new ones are taken. Nobody
    // calls it in this version.
    int QueueRays(unsigned short layer, unsigned short group, const Vec3& from, const Vec3* to, int numRays, unsigned short targetId);   // 0x00584d00
    // The same with one ray.
    int QueueRay(unsigned short layer, unsigned short group, const hkVector4& from, const hkVector4& to, unsigned short targetId);   // 0x00585030
    // Gives the number free again. result may be 0.
    int TakeResult(int number, RayResult* result);                     // 0x00585340, not in HavokManager.cpp yet
    // Forgets a test that is not needed any more.
    void CancelRay(int number);                                        // 0x00584e10
    // Drops all tests and results, and takes no new ones until it is told to go on.
    void CancelAll();                                                  // 0x00584e70
    // Takes new tests again.
    // INLINE: 0074b9d0 ?Resume@HavokManager@gaia@@QAEXXZ
    void Resume() { m_isCanceled = false; }

private:
    enum { kMaxTests = 256, kMaxResults = 512, kMaxRays = 5, kNumberMask = 0x3fffffff };

    struct RayTest
    {
        RayTest() {}

        unsigned short m_layer;                                        // +0x00
        unsigned short m_group;                                        // +0x02
        hkVector4      m_from;                                         // +0x10
        hkVector4      m_to[kMaxRays];                                 // +0x20
        bool           m_unknown70;                                    // +0x70  always false
        int            m_numRays;                                      // +0x74
        unsigned       m_number;                                       // +0x78  -1: free
        unsigned short m_targetId;                                     // +0x7c
    };

    // The numbers of the tests go round. The place in the two tables comes from the lower bits.
    // INLINE: 00584bc0 ?Advance@HavokManager@gaia@@AAEXAAH@Z
    void Advance(int& number) { number = (number + 1) & kNumberMask; }
    // INLINE: 00584be0 ?GetTestPlace@HavokManager@gaia@@AAEHH@Z
    int  GetTestPlace(int number) { return number & (kMaxTests - 1); }
    // INLINE: 00584bf0 ?GetResultPlace@HavokManager@gaia@@AAEHI@Z
    int  GetResultPlace(unsigned number) { return number & (kMaxResults - 1); }
    // INLINE: 00584c00 ?HasTest@HavokManager@gaia@@AAE_NI@Z
    bool HasTest(unsigned number) { return m_tests[GetTestPlace(number)].m_number == number; }
    // INLINE: 00584c30 ?HasResult@HavokManager@gaia@@AAE_NI@Z
    bool HasResult(unsigned number) { return m_results[GetResultPlace(number)].m_number == number; }
    // Frees the place of a test, if it still belongs to this number.
    // INLINE: 00584c60 ?ForgetTest@HavokManager@gaia@@AAEXI@Z
    void ForgetTest(unsigned number)
    {
        unsigned place = number & (kMaxTests - 1);
        if (m_tests[place].m_number == number)
            m_tests[place].m_number = -1;
    }
    // The same for a result.
    // INLINE: 00584c90 ?ForgetResult@HavokManager@gaia@@AAEXI@Z
    void ForgetResult(unsigned number)
    {
        unsigned place = number & (kMaxResults - 1);
        if (m_results[place].m_number == number)
            m_results[place].m_number = -1;
    }
    void* GetEvent() const { return m_event; }

    int        m_section[6];                                           // +0x20  the lock of all that follows
    RayTest    m_tests[kMaxTests];                                     // +0x40
    RayResult  m_results[kMaxResults];                                 // +0x8040
    int        m_next;                                                 // +0xa040  the number of the next test
    int        m_oldest;                                               // +0xa044  the first one that still waits
    bool       m_isCanceled;                                           // +0xa048
    int        m_numNewTests;                                          // +0xa04c  only counted
};
extern HavokManager* g_havokManager;                                   // 0x01279c1c

// INLINE: 005bd990 ?GetHavokManager@gaia@@YAPAVHavokManager@1@XZ
// INSTANTIATE: gaia::HavokManager* (*g_getHavokManager)() = &gaia::GetHavokManager;
inline HavokManager* GetHavokManager() { return g_havokManager; }
}
