// A sector of the map of Shadowrun with its meshes. The names of the functions are ours.
#pragma once

#include "AdeptSector.h"
#include "ArrayList.h"
#include "ElementalAtom.h"
#include "NodeReference.h"
#include "ObjectList.h"
#include "ResourceId.h"
#include "SrMapCollision.h"

class SharedString;

namespace sr
{
class DebrisMesh;
class SimpleMesh;
class srAggregateShape;
class srSectorMap;

class srSector : public Adept::Sector
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    srSector(ClassData* classData);
    virtual ~srSector();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void CancelRequests();
    virtual void Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, int unknown);
    virtual float Vf20();
    virtual int SumMeshCountA(int* numVertices, int* numIndices);
    virtual void SetState(int state);
    virtual void AddViewPoint(const void* viewPoint);
    virtual void Vf27(int unknown);
    virtual void Vf28(int unknown);
    virtual void Vf29(int unknown1, int unknown2);
    virtual Adept::Cell* FindCell(Elemental::Element* element, int unknown);
    virtual Adept::Cell* FindCellAt(const Vec3& place);
    // Joins the meshes and the debris into a few large ones.
    virtual void MergeMeshes(void* unknown);
    // Draws what is in the volume.
    virtual void DrawVisible(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, Adept::ViewVolume* volume, const Vec4& tolerance);
    virtual void AddMesh(SimpleMesh* mesh);
    virtual void RemoveMesh(SimpleMesh* mesh);
    virtual int Vf36();
    virtual int Vf37(int* numVertices, int* numIndices);
    virtual int GetAtomMemory(int* numVertices, int* numIndices);
    virtual int CollectAtomTextures(Elemental::TextureList* textures);

    void AddDebris(DebrisMesh* mesh);
    void RemoveDebris(DebrisMesh* mesh);
    // Notes for this sector and those behind its portals how far it is to them.
    void SpreadDistance(srSectorMap* map, float distance, const Adept::PortalPlace* from, const Vec3* place);
    void CollectNearbySectors(srSectorMap* map);
    // The folder of the sector in the files of the game.
    SharedString GetFolderName();
    // The caller deletes the iterator.
    ObjectList<SimpleMesh>::Iterator* NewMeshIterator();               // 0x00706000
    void NotifyMeshes();
    // These two do not use the sector.
    float FindNearestCorner(const Vec3* place, const Adept::PortalPlace* portal, Vec3* corner);
    srSectorMap* GetSectorMap();
    int LoadCollision();
    void FinishLoading(int unknown);
    void StartCollision();
    bool CreateBodies();
    bool IsNear(unsigned short index) const
    {
        if (m_nearbySectors[index >> 5] & (1u << (index & 31)))
            return true;
        return false;
    }

    static NodeClassData* s_class;                                     // 0x01957964

private:
    bool DrawElement(Elemental::Element* element, Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, Adept::ViewVolume* volume,
                     const Vec4& tolerance);
    bool DrawMerged(srAggregateShape* shape, Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, Adept::ViewVolume* volume,
                    const Vec4& tolerance, int& numVisible, int& numHidden);
    bool DrawTree(Elemental::Atom* atom, Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, Adept::ViewVolume* volume,
                  const Vec4& tolerance);

    MapCollision                 m_collision[3];                       // +0x180
    bool                         m_hasBodies;                          // +0x1c8
    ArrayList<int>               m_lights;                             // +0x1cc
    Array<unsigned>              m_nearbySectors;                      // +0x1dc  one bit for each that can be seen from near
    bool                         m_isCollisionLoaded;                  // +0x1e4
    float                        m_distance;                           // +0x1e8
    IO::WaitingRequests          m_loadingFiles;                       // +0x1ec
    int                          m_numSeen;                            // +0x200  from how many active sectors it can be seen
    int                          m_numNear;                            // +0x204  the same, or from near them
    NodeReference<Elemental::Atom> m_shell;                            // +0x208  what does not consist of meshes
    ResourceId                   m_shellId;                            // +0x210
    // Each mesh and what it draws stand at the same place of two lists.
    ObjectList<SimpleMesh>       m_meshes;                             // +0x218
    ObjectList<Elemental::Element> m_elements;                         // +0x228
    ObjectList<srAggregateShape> m_mergedShapes;                       // +0x238
    ObjectList<SimpleMesh>       m_debris;                             // +0x248
    ObjectList<Elemental::Element> m_debrisElements;                   // +0x258
    // Those that were joined.
    ObjectList<SimpleMesh>       m_mergedMeshes;                       // +0x268
    ObjectList<Elemental::Element> m_mergedElements;                   // +0x278
    int                          m_numChildren;                        // +0x288
};
}
