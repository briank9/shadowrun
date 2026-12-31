// A rigid model that is drawn with one of several meshes, each for its distance. The names of the class and of its base come from the exe,
// the names of the functions are ours.
#pragma once

#include "AdeptSourceElement.h"
#include "Array.h"
#include "NodeReference.h"
#include "ResourceId.h"

namespace Elemental { class Atom; }

namespace Adept
{
class Shape : public SourceElement
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);                              // 0x00519f60

    Shape(ClassData* classData);                                       // 0x00519ef0
    virtual ~Shape();                                                  // 0x0051a780
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x0051a380
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x005199e0
    virtual void AddChild(Elemental::Child* child);                    // 0x00519a80
    virtual void RemoveChild(Elemental::Child* child);                 // 0x00519b20
    virtual void CancelRequests();                                     // 0x00519fd0
    virtual void UpdatePlaces(unsigned what);                          // 0x005198f0
    virtual void Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, int unknown);   // 0x00519bd0
    // The info is an Array<Elemental::DrawStatistics>.
    virtual void CollectMeshInfo(void* info);                          // 0x0051ad20
    virtual float Vf20();                                              // 0x00519d10
    virtual int SumMeshCountA(int*, int*);                             // 0x00519db0
    virtual int SumMeshCountB(void*);                                  // 0x00519e50
    virtual int GetNumMeshes();                                        // 0x00519f40
    virtual void SetNumChildren(unsigned short count);                 // 0x0051a070
    virtual int GetNumChildren();                                      // 0x00519f50

    // Gives back its number.
    int AddMesh(Elemental::Atom* mesh);                                // 0x0051ab60
    // The mesh for the present level of detail; loads it when it is missing.
    NodeReference<Elemental::Atom>& GetCurrentMesh();                  // 0x0051a8b0
    // Chooses the mesh for a level of detail. 0xffff: none; level -1 and -2: for all levels. The name is a guess.
    void SetCurrentMesh(unsigned short mesh, int level);               // 0x00519860

    static NodeClassData* s_class;                                     // 0x0127933c

protected:
    Array<ObjectHandle<Elemental::Element> > m_children;               // +0x150
    Array<NodeReference<Elemental::Atom> >  m_meshes;                  // +0x158
    Array<ResourceId>                       m_meshIds;                 // +0x160  their files
    unsigned short                          m_currentMesh;             // +0x168
    unsigned char                           m_hiddenViews;             // +0x16a  one bit for each view, 0xff: hidden in all
};
}
