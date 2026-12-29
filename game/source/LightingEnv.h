// The light of a level that was worked out beforehand. The name of the class comes from the exe, the other names are ours.
#pragma once

#include "LightProbeTree.h"
#include "Node.h"
#include "ObjectHandle.h"
#include "ResourceId.h"
#include "SharedWString.h"

namespace Elemental { class Light; }

namespace sr
{
// One pair of textures with the light on the walls (light maps).
struct __declspec(align(16)) LightMapPage
{
    ResourceId           m_texture;                                    // +0x00
    ResourceId           m_otherTexture;                               // +0x08  the shadows of single lights, one in each channel
    Array<SharedWString> m_lightNames;                                 // +0x10  the lights of the four channels
    Vec4                 m_scale;                                      // +0x20
    Array<Vec4>          m_places;                                     // +0x30  where the pieces of the map lie in the textures
    Array<ObjectHandle<Elemental::Light> > m_lights;                   // +0x38
};

// A list of places in a struct of its own: the exe calls its operator=, which that of Array itself is not made for.
struct LightMapPlaces
{
    Vec4& operator[](int i) { return m_places[i]; }

    Array<Vec4> m_places;                                              // +0x00
};

// Where a piece of the map lies in a light map.
struct LightMapPlace
{
    LightMapPlace& operator=(const LightMapPlace& other)
    {
        m_id = other.m_id;
        m_place = other.m_place;
        return *this;
    }

    unsigned __int64 m_id;                                             // +0x00
    Vec4             m_place;                                          // +0x10  scale and offset
};

class LightingEnv : public Node
{
public:
    static void RegisterClass();                                       // 0x007a50a0
    static void UnregisterClass();                                     // 0x007a27e0
    static void* Create(HandlePool pool);                              // 0x007a5040

    explicit LightingEnv(ClassData* classData);
    virtual ~LightingEnv();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    // Where a piece of the map lies in the light map. list: a number from 0 on for a list of its own, -1 for the one of the
    // page, kSharedList for the one of the level.
    enum { kSharedList = -2 };
    void GetPlace(int page, int list, int index, unsigned __int64 id, Vec4& out);   // 0x007a2990
    void SetPlace(int page, int list, int index, unsigned __int64 id, const Vec4& place);   // 0x007a56d0
    // Like GetPlace. An entry that is empty is filled from the places by id first.
    void FillPlace(int page, int list, int index, unsigned __int64 id, Vec4& out);   // 0x007a5b00
    // The same by the id. Four times 0 when there is none.
    void FindPlace(unsigned __int64 id, Vec4& out);                    // 0x007a3e80
    // Writes the handle of a light into the table of the page. Without force only when the light has a mask for the page.
    void SetLight(Elemental::Light* light, int page, int channel, bool force);   // 0x007a3f60
    // The light at a place, a mix of the light probes around it. The search starts at the given box of the tree. Returns
    // the box that it found.
    int GetLightAt(const Vec3& place, SphericalHarmonics* harmonics, MainLight* mainLight, int cell);   // 0x007a2b50

    int GetNumPages() const { return m_pages.GetSize(); }

    static NodeClassData* s_class;                                     // 0x01957970

private:
    friend class srLightManager;

    void GrowPlaces(Array<Vec4>& places, int index);                   // 0x007a3cc0

    Array<LightMapPage>  m_pages;                                      // +0x0c
    Array<LightMapPlaces> m_lists;                                     // +0x14
    Array<LightMapPlace> m_placesById;                                 // +0x1c
    Array<Vec4>          m_sharedPlaces;                               // +0x24
    Vec3                 m_unknown2C;                                  // +0x2c
    Vec3                 m_unknown38;                                  // +0x38
    Vec3                 m_unknown44;                                  // +0x44
    LightProbeTree       m_probes;                                     // +0x50
    ResourceId           m_unknown70;                                  // +0x70
};
}
