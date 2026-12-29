// The magic that covers the ground with a group of crystals, which hold on to whoever walks through them. As long as one crystal of a
// group stands, a part of the essence of the caster is held back.
#pragma once

#include "HeapAllocator.h"
#include "Magic.h"
#include <list>
#include <vector>

namespace sr
{
class ObjectModel;

class Strangle : public Magic
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);

    Strangle(ClassData* classData);
    virtual ~Strangle();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Stop();
    virtual void OnObjectDead(Object* object);
    virtual void OnObjectRemoved(Object* object);
    virtual void ActNow(const Vec3* place, const Vec3* up);
    virtual void FireAlong(const Vec3* from, const Vec3* to);
    virtual void AddObject(Object* object);
    virtual void ForgetObject(Object* object);
    virtual int  CollectObjects(ObjectList<Object>* objects);
    virtual void CreateObject(const Vec3* place, const Angles* angles, Object* target, int group);
    virtual void RemoveObject(Object* object);

    void Destroy(Object* crystal, const ObjectModel* model);
    void Forget(Object* crystal, bool isOwnerForgotten);

    static Adept::ComponentClassData* s_class;                         // 0x01959cc4

    // How many casts there were so far.
    int GetNumGroups() const { return m_groups.size(); }

private:
    struct Crystal
    {
        Crystal(Object* object, int group);
        static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

        ObjectHandle<Object> m_object;                                 // +0x00
        int                  m_group;                                  // +0x04
    };
    // The crystals of one cast.
    struct Group
    {
        Group();
        static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

        int m_count;                                                   // +0x00  -1: not in use
        int m_hold;                                                    // +0x04  the number under which essence is held back, -1: none
    };
    typedef std::list<Crystal*, HeapAllocator<Crystal*> > CrystalList;
    typedef std::vector<Group*, HeapAllocator<Group*> > GroupList;

    CrystalList m_crystals;                                            // +0xd8
    GroupList   m_groups;                                              // +0xe4
    int         m_unknownF4;                                           // +0xf4  only set to 0
    int         m_unknownF8;                                           // +0xf8  only set to 0
};
}
