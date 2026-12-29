// The magic that lets a tree grow where its seed hits. The tree heals everybody around it. As long as it stands a part of the essence of
// the caster is held back.
#pragma once

#include "HeapAllocator.h"
#include "Magic.h"
#include <list>

namespace sr
{
class ObjectModel;

class TreeOfLife : public Magic
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);

    TreeOfLife(ClassData* classData);
    virtual ~TreeOfLife();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Update(float deltaTime);
    virtual void Stop();
    virtual void Use(const Vec3& target);
    virtual void Finish();
    virtual void OnObjectDead(Object* object);
    virtual void OnObjectRemoved(Object* object);
    virtual void ActNow(const Vec3* place, const Vec3* up);
    virtual void FireProjectile(const ResourceId& model, const Matrix4x3* place);
    virtual void AddObject(Object* object);
    virtual void ForgetObject(Object* object);
    virtual int  CollectObjects(ObjectList<Object>* objects);
    virtual void CreateObject(const Vec3* place, const Angles* angles, Object* target, int group);
    virtual void RemoveObject(Object* object);

    void Destroy(Object* tree, const ObjectModel* model);
    void Forget(Object* tree, bool isOwnerForgotten);

    static Adept::ComponentClassData* s_class;                         // 0x01959cc8

private:
    struct Tree
    {
        Tree(Object* object, int hold);
        static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

        ObjectHandle<Object> m_object;                                 // +0x00
        int                  m_hold;                                   // +0x04  the number under which essence is held back
    };
    typedef std::list<Tree*, HeapAllocator<Tree*> > TreeList;

    TreeList m_trees;                                                  // +0xd8
};
}
