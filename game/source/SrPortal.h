// A door or window between two sectors of the map, with its own meshes. The names of the functions are ours.
#pragma once

#include "AdeptSector.h"
#include "ObjectList.h"

namespace sr
{
class DebrisMesh;
class SimpleMesh;
class srAggregateShape;

class srPortal : public Adept::Portal
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    srPortal(ClassData* classData);
    virtual ~srPortal();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, int unknown);
    virtual bool Vf1E();
    virtual void SetState(int state);
    virtual void AddViewPoint(const void* viewPoint);
    virtual void Vf27(int unknown);
    virtual void Vf28(int unknown);
    virtual void Vf29(int unknown1, int unknown2);
    virtual Adept::Cell* FindCell(Elemental::Element* element, int unknown);
    virtual Adept::Cell* FindCellAt(const Vec3& place);
    virtual void MergeMeshes(void* unknown);
    virtual void DrawVisible(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, const Adept::ViewVolumePair* volumes, const Vec4& tolerance);
    virtual void RemovePortalMesh(SimpleMesh* mesh);

    void AttachDebris(DebrisMesh* mesh);
    void DetachDebris(DebrisMesh* mesh);
    // A portal is active as long as one of its sectors is.
    void OnSectorStateChanged(unsigned short sector, int state);

    static NodeClassData* s_class;                                     // 0x0195a0f4

private:
    bool DrawElement(Elemental::Element* element, Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, const Adept::ViewVolumePair* volumes,
                     const Vec4& tolerance);
    bool DrawMerged(srAggregateShape* shape, Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, const Adept::ViewVolumePair* volumes,
                    const Vec4& tolerance, int& numVisible, int& numHidden);

    int                            m_numActiveSectors;                 // +0x130
    ObjectList<SimpleMesh>         m_debris;                           // +0x134
    ObjectList<Elemental::Element> m_debrisElements;                   // +0x144
    ObjectList<srAggregateShape>   m_mergedShapes;                     // +0x154
};
}
