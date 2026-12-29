// Looks after all lights of the level: which light shines on which thing, the baked lighting and what the shaders get to know about it.
// The names of the classes come from the exe, all others are ours.
#pragma once

#include "AdeptEntityManager.h"
#include "Array.h"
#include "ArrayList.h"
#include "ElementalLight.h"
#include "ElementalLightManager.h"
#include "ElementalView.h"
#include "LightingEnv.h"
#include "HeapArray.h"
#include "SrLightList.h"
#include "LookupMap.h"
#include "NodeReference.h"
#include "RadixSort.h"
#include "ResourceId.h"
#include "SrLightRecord.h"
#include "Thread.h"
#include "WaitingRequests.h"
#include <float.h>

extern void* g_shadowrunHeap;                                          // 0x01942e4c  the name is ours

namespace Elemental
{
class Atom;
class Root;
class ShaderBall;
}

namespace sr
{
class srLight;
class srMultipassCamera;
class srSector;

// Whether something stands between a light and a thing. The tests run in the background.
struct LineTest
{
    LineTest() : m_result(-1), m_moveFrame(0), m_number(-1) { m_changeTime = 0; m_nextTime = 0; }

    float    m_nextTime;                                               // +0x00  when to test again
    float    m_changeTime;                                             // +0x04  the light comes and goes over a quarter of a second
    int      m_result;                                                 // +0x08  0: the way is free, 1: not, -1: not known yet
    unsigned m_moveFrame;                                              // +0x0c
    int      m_number;                                                 // +0x10  of the test that runs, -1: none
};

// What one light adds to the main light of a thing.
struct LightInfluence
{
    Elemental::Light* m_light;                                         // +0x00
    float             m_weight;                                        // +0x04  all of them together are 1
    float             m_amount;                                        // +0x08  how much of it reaches the thing, 0 to 1
};

// The light on an object of the game: all lights that reach it, and the main light that they are put together to.
struct __declspec(align(16)) LightManagerEntry
{
    LightManagerEntry() {}                                             // 0x00974490
    LightManagerEntry& operator=(const LightManagerEntry& other);      // 0x00975060

    void UpdateBounds();                                               // 0x00973e00  the ball around the character and his open wings; not written yet

    int                                       m_record;                // +0x00
    ObjectHandle<Elemental::Element>          m_element;               // +0x04
    ArrayList<LightInfluence>                 m_influences;            // +0x08
    MainLight                                 m_baked;                 // +0x20  from the baked lighting
    float                                     m_importance;            // +0x40
    __declspec(align(16)) Vec3                m_middle;                // +0x50
    float                                     m_radius;                // +0x5c
    Vec3                                      m_direction;             // +0x60
    float                                     m_distance;              // +0x6c
    float                                     m_unknown70;             // +0x70  always 1
};

class srLightManager : public Elemental::LightManager
{
public:
    static void* operator new(unsigned size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_shadowrunHeap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

    static void CreateInstance();                                      // 0x0070c190
    static void DestroyInstance();                                     // 0x006fba80

    srLightManager();                                                  // 0x0070acf0
    virtual ~srLightManager();                                         // 0x0070bdc0
    virtual unsigned AddRecord(Elemental::Element* element, bool isMapPart, bool unknown20, bool unknown40, bool needsLineTest);   // 0x007a7260
    virtual void AttachRecord(Elemental::Element* element, Elemental::Element* parent);   // 0x007a67b0
    virtual void DetachRecord(Elemental::Element* element);            // 0x007a6740
    virtual bool RemoveRecord(Elemental::Element* element);            // 0x007a7410
    virtual void UpdateRecord(Elemental::Element* element);            // 0x007a7750
    virtual void Update(bool isAtOnce);                                // 0x007a60b0
    virtual void UpdateLights(bool isAtOnce);                          // 0x007a6b90
    virtual void UpdateLinks(bool isAtOnce);                           // 0x007a91e0
    virtual void UpdateEntityLighting();                               // 0x007a6020
    virtual void OnLightChanged(Elemental::Light* light);              // 0x007a6870
    virtual void SetUnknown2CC(Elemental::Light* light);                             // 0x006fbab0
    virtual Elemental::Light* GetUnknown2CC();                                       // 0x0070bcb0
    virtual void SetUnknown2C8(float value);                           // 0x0070bcc0
    virtual void DrawProjectorPictures(Elemental::Snapshot* snapshot); // 0x00709df0
    virtual void DrawShafts(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, int unknown);   // 0x00700430
    virtual Elemental::Light* CreateLightOfKind(int kind, bool castsShadow);   // 0x006fd1a0
    virtual Elemental::Light* AddLightOfKind(int kind);                // 0x0070bc90
    virtual Elemental::Light* AddLightOfKind2(int kind, bool castsShadow);   // 0x006fbad0
    virtual Node* CreateLight(const Node* placement, bool isCopied);   // 0x006fd120
    virtual Elemental::Light* AddLight(Elemental::Light* light);       // 0x007062e0
    virtual void RemoveLight(Elemental::Light* light);                 // 0x00701480
    virtual Elemental::Light* FindLight(const SharedWString& name);    // 0x006fed60
    virtual Elemental::Light* GetLight(int number);                    // 0x006fd280
    virtual int GetNumLights();                                        // 0x0070bd00
    virtual void Clear();                                              // 0x007095f0
    virtual void LoadLighting(const ResourceId& id);                   // 0x00707850
    virtual void SwitchOffLights(const SharedWString& name);           // 0x00704720
    virtual Elemental::Atom* GetVolumeShape();                         // 0x0070bd70
    virtual bool Vf1D(bool unknown1, int unknown2, int unknown3);      // 0x006fbb80
    virtual void ApplyLighting(Elemental::Snapshot* snapshot, Elemental::Element* element, Elemental::ParameterScope* scope);   // 0x007073a0
    virtual void Vf1F(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope);   // 0x00729520
    virtual Node* CreateEnvMap(const Node* placement, bool isCopied);  // 0x006fbb30
    virtual Node* AddEnvMap(Node* map);                                // 0x00706690
    virtual void RemoveEnvMap(Node* map);                              // 0x006fed10
    virtual Matrix4x4* GetUnknown04();                                 // 0x0070bce0
    virtual Vec4* GetUnknown0C();                                      // 0x0070bcf0
    virtual Elemental::BaseTexture* GetShadowTexture();                // 0x0070bc80
    virtual void SaveState(IO::Stream* stream, ErrorList* errors);     // 0x0070bc40
    virtual void PrepareForLoadState();                                // 0x0070bc50
    virtual void LoadState(IO::Stream* stream, ErrorList* errors);     // 0x0070bc60
    virtual void FinishLoadState();                                    // 0x0070bc70
    // From here on for the shadows in the baked lighting. page: the part of the map, -1 for all of them.
    virtual void RemoveLightWithShadow(Elemental::Light* light);       // 0x006fbb00
    virtual void SetPageLight(Elemental::Light* light, int page, int channel);   // 0x0070a710
    virtual void ClearPage(int page);                                  // 0x006feba0
    virtual void RemovePageLight(Elemental::Light* light, int page);   // 0x00701640
    virtual void SetPageLights(Elemental::Light* light);               // 0x006feb10
    virtual void SetPageMask(Elemental::BaseTexture* texture, int page);   // 0x00706540
    virtual int GetNumEnvMaps();                                       // 0x0070bd10
    virtual Elemental::EnvMap* GetEnvMap(int number);                  // 0x0070bd60
    virtual int GetNumShadowLights();                                  // 0x0070bd20
    virtual Elemental::Light* GetShadowLight(int number);              // 0x00727a80
    virtual int GetNumFlickeringLights();                              // 0x0070bd30
    virtual Elemental::Light* GetFlickeringLight(int number);          // 0x006fd2a0
    virtual int GetNumPictureLights();                                 // 0x0070bd40
    virtual Elemental::Light* GetPictureLight(int number);             // 0x006fd2b0
    virtual int GetNumShaftLights();                                   // 0x0070bd50
    virtual Elemental::Light* GetShaftLight(int number);               // 0x006fd290

    bool IsUnknown2C0() const { return m_unknown2C0; }
    // A channel of the shadow mask of a page that no light uses yet, -1: none.
    int FindFreeChannel(int page);                                     // 0x006fd330
    // Four of them, 0 where a channel is free.
    void GetChannelLights(int page, Elemental::Light** lights);        // 0x006fd3c0
    // Makes the first light of the level one of a fixed color.
    void SetUnknownColor();                                            // 0x006fd700
    // Lets the lights go on and finds out in which part of the map a projector stands.
    void AdvanceLights(float seconds);                                 // 0x006fe9f0
    // The picture that a projector throws. A black one when it has none.
    Elemental::BaseTexture* GetPicture(Elemental::Light* light);   // 0x006fee00
    Elemental::BaseTexture* GetMask(int page);                         // 0x006fee50
    Elemental::EnvMap* FindNearestEnvMap(const Vec3& place);           // 0x006ff1f0
    void ApplyEnvMap(Elemental::Snapshot* snapshot, Elemental::Element* element, Elemental::ParameterScope* scope);   // 0x006ff620
    // The three lights for a level without lighting.
    // Nobody may change the lights while another thread goes through them.
    Generic::Lock* GetLightLock() { return &m_lightLock; }
    void CreateStandardLights(Elemental::Root* root);                  // 0x006ff810
    Elemental::BaseTexture* GetTexture(int page, bool hasSubstitute, int unknown);   // 0x006fff40
    void ApplyNoTexture(Elemental::Snapshot* snapshot);         // 0x006fffa0
    void ApplyTexture(Elemental::Snapshot* snapshot, int page);        // 0x00700010
    // Waits until it is loaded.
    Elemental::BaseTexture* WaitForMask(int page);                     // 0x00700070
    Elemental::BaseTexture* GetMaskOfPage(int page);                   // 0x00700170

    // These go on to the baked lighting.
    void GetPageScale(int page, Vec4& scale);                          // 0x007001f0
    void GetPlace(int page, int list, int index, unsigned __int64 id, Vec4& out);   // 0x007002a0
    void FillPlace(int page, int list, int index, unsigned __int64 id, Vec4& out);   // 0x00700330
    void SetPlace(int page, int list, int index, unsigned __int64 id, const Vec4& place);   // 0x007003c0
    LightProbeTree* GetProbes();                                       // 0x00700540
    // False without baked lighting; then the values are those of no light.
    bool GetLightAt(const Vec3& place, SphericalHarmonics* harmonics, MainLight* mainLight);   // 0x00700590
    void SetProbes(const LightProbeTree& probes);                      // 0x00709710
    void SetPageScale(int page, const Vec4& scale);                    // 0x0070aaf0

    // What shines on an element; false without one.
    bool CollectLights(Elemental::Element* element, int unknown, LightList* list);   // 0x00701a80
    bool PrepareLights(Elemental::Snapshot* snapshot, Elemental::Element* element, Elemental::ParameterScope* scope);   // 0x00701f40
    Elemental::BaseTexture* GetMaskOfLight(Elemental::Light* light, int page, int* channel);   // 0x00704530
    // The masks from the baked lighting that hold the name of the light.
    void FindMasks(Elemental::Light* light);                           // 0x007045b0
    void CreateVolumeShape();                                          // 0x007048e0
    void FillMapPlaces();                                              // 0x00706140
    void AddLightConstants(Elemental::Snapshot* snapshot, Elemental::Element* element, Elemental::ParameterScope* scope, LightList* list,
                           bool hasMasks);                             // 0x007066b0
    void SetPageTexture(Elemental::BaseTexture* texture, int page);    // 0x00707560
    void DropLighting();                                               // 0x007076b0
    // Whether something solid stands between a point and the place of the record of a light. Stands with the debris, SrDebrisMesh.cpp.
    static bool IsBlocked(Elemental::Element* element, const Vec3& from);   // 0x008e8270  nobody calls it
    void UpdateMap(bool updatesPages);                                 // 0x00708ad0
    void DrawProjectorPicture(Elemental::Snapshot* snapshot, Elemental::Light* light, Elemental::BaseTexture* picture);   // 0x00709ad0

private:
    friend class srMultipassCamera;                                    // copies the first values for the shaders

    // The lists of lights. Without a place that exists nothing happens.
    void RemoveFlickeringLightAt(int place);                           // 0x006fcf90
    void RemovePictureLightAt(int place);                              // 0x006fcfe0
    void RemoveShaftLightAt(int place);                                // 0x006fd030
    void RemoveEnvMapAt(int place);                                    // 0x006fd080
    void RemoveShadowLightAt(int place);                               // 0x006fe8e0
    void RemoveFlickeringLight(Elemental::Light* light);               // 0x006fe820
    void RemovePictureLight(Elemental::Light* light);                  // 0x006fe860
    void RemoveShaftLight(Elemental::Light* light);                    // 0x006fe8a0
    void RemoveFromEnvMaps(Elemental::EnvMap* map);                    // 0x006fe930
    void RemoveShadowLight(Elemental::Light* light);                   // 0x00701440
    void AddFlickeringLight(Elemental::Light* light);                  // 0x00705b50
    void AddPictureLight(Elemental::Light* light);                     // 0x00705c40
    void AddShaftLight(Elemental::Light* light);                       // 0x00705d30
    void AddShadowLight(Elemental::Light* light);                      // 0x00705e20
    void AddToEnvMaps(Elemental::EnvMap* map);                         // 0x00705f10

    static void SetUpLight(Elemental::Light* light, const wchar_t* name, const Vec4& color, const Vec3& place);
    void SwapLights(HeapArray<WeightedLight, g_lightHeapReference>& lights, Array<float>& strengths, int first, int second);   // 0x006fd2c0
    // The brightest ones to the front. Only the first ones are brought into order; the rest goes into the harmonics when asked.
    void SortLights(Elemental::Snapshot* snapshot, HeapArray<WeightedLight, g_lightHeapReference>* lights, int count,
                           Elemental::Element* element, int numSorted, float* harmonics, bool addsRest);   // 0x00701750

    // The records, in SrLightRecords.cpp.
    bool IsLightRecord(unsigned number);                               // 0x007a5fa0
    bool HasOwnConstants(unsigned number);                             // 0x007a5fc0
    bool IsNoRecord(unsigned number);                                  // 0x007a5f80
    int GetConstantsPlace(int number);                                 // 0x007a5fe0
    unsigned MakeConstantsNumber(int place);                           // 0x007a6000
    bool IsAttached(int number);                                       // 0x007a66b0
    bool IsAttachedInPlace(unsigned number) const { return (number >> 31) == 0 ? m_records[number & 0xffff].Has(9) : false; }
    // Moves the bounds of a record so far away that nothing overlaps with them.
    void ClearBounds(int number)
    {
        int bound = number * 2;
        m_xBounds[bound] = FLT_MAX;
        m_xBounds[bound + 1] = FLT_MAX;
        m_yBounds[bound] = FLT_MAX;
        m_yBounds[bound + 1] = FLT_MAX;
        m_zBounds[bound] = FLT_MAX;
        m_zBounds[bound + 1] = FLT_MAX;
    }
    // The parts of UpdateEntityLighting. The first and its own parts are in SrEntityLighting.cpp, the other two are not written yet.
    void UpdateProbeLight();                                           // 0x00976320
    void ClearEntityLights();                                          // 0x009757f0
    void CollectEntityLights(const Vec3& eye);                         // 0x00975950  not written yet
    void SortEntityLights();                                           // 0x009761c0
    void ComputeMainLights();                                          // 0x00973780
    void UpdateShadowPictures();                                       // 0x007286d0
    void UpdateThingConstants();                                       // 0x00728d80
    int TakeConstants();                                               // 0x007a66e0
    void ReturnConstants(int place);                                   // 0x007a6700
    Vec4* GetConstants(int place);                                     // 0x007a6730
    bool MayShineOn(int first, int second);                            // 0x007a6980
    void FindUsedShafts();                                             // 0x007a6a20
    void GetPlaceOfRecord(int number, Vec3& place);                    // 0x007a6cb0
    void NoteBiped(unsigned number);                                   // 0x007a7050
    void ForgetBiped(unsigned number);                                 // 0x007a7130
    void AddLink(int number, unsigned link);                           // 0x007a7bc0
    void GrowBounds(int last);                                         // 0x007a7f50
    void AddPair(int first, int second);                               // 0x007a8260
    // Finds the pairs whose bounds overlap in one direction and returns how many there are.
    int FindPairs(HeapArray<float, g_lightHeapReference>& bounds, RadixSort& sort);              // 0x007a8360
    void ForgetOldLineTests();                                         // 0x007a8860
    // How strongly the light comes through, 0 or 1 or between them for a moment.
    float GetLineStrength(int thing, int light, ObjectHandle<Elemental::Element>& element);   // 0x007a8c50
    float GetLinkStrength(int light, int thing);                       // 0x007a8f90
    void AddLinks(bool isAtOnce, double startTime);                    // 0x007a9050
    void GetBox(Elemental::Element* element, Box& out);         // 0x007a75c0

    HeapArray<Matrix4x4, g_lightHeapReference> m_unknown04;            // +0x04
    HeapArray<Vec4, g_lightHeapReference> m_unknown0C;                 // +0x0c
    int                     m_unknown14[7];                            // +0x14
    int                     m_numPairs;                                // +0x30
    int                     m_step;                                    // +0x34  of UpdateLinks
    int                     m_unknown38;                               // +0x38
    int                     m_unknown3C;                               // +0x3c
    HeapArray<int, g_lightHeapReference> m_unknown40;                  // +0x40
    ArrayList<LightManagerEntry> m_entityLights;                       // +0x48
    Elemental::ShaderBall*  m_pictureMaterial;                         // +0x58  to draw the picture of a projector
    HeapArray<bool, g_lightHeapReference> m_arePicturesUsed;           // +0x5c  the two targets for such pictures
    int                     m_unknown64[3];                            // +0x64
    Matrix4x4               m_unknown70;                               // +0x70
    IO::WaitingRequests     m_requests;                                // +0xb0
    int                     m_unknownC4;                               // +0xc4
    ResourceId              m_lightingId;                              // +0xc8
    ObjectHandle<LightingEnv> m_lighting;                              // +0xd0
    HeapArray<NodeReference<Elemental::BaseTexture> , g_lightHeapReference> m_textures;  // +0xd4  one for each page of the baked lighting
    HeapArray<bool, g_lightHeapReference> m_unknownDC;                 // +0xdc
    HeapArray<NodeReference<Elemental::BaseTexture> , g_lightHeapReference> m_masks;  // +0xe4  the shadows of up to four lights
    HeapArray<bool, g_lightHeapReference> m_unknownEC;                 // +0xec
    NodeReference<Elemental::BaseTexture> m_substitute;                // +0xf4  for a page without a texture
    NodeReference<Elemental::Atom> m_volumeShape;                      // +0xf8  many layers one behind the other
    int                     m_frame;                                   // +0xfc  counts the runs of UpdateLinks
    bool                    m_isFixedPartNew;                          // +0x100  the links of the things that never move have to be made again
    HeapArray<unsigned, g_lightHeapReference> m_bipeds;                // +0x104  the records of the characters
    HeapArray<LightRecord, g_lightHeapReference> m_records;            // +0x10c
    HeapArray<int, g_lightHeapReference> m_nextOpen;                   // +0x114  for FindPairs
    int                     m_firstFree;                               // +0x11c  record, -1: none
    int                     m_numRecords;                              // +0x120  up to the last one that is used
    int                     m_numFree;                                 // +0x124
    ArrayList<int>          m_seenBipeds;                              // +0x128  records of characters that can be seen
    bool                    m_haveRecordsChanged;                      // +0x138
    HeapArray<float, g_lightHeapReference> m_xBounds;                  // +0x13c  smallest and largest value for each record
    HeapArray<float, g_lightHeapReference> m_yBounds;                  // +0x144
    HeapArray<float, g_lightHeapReference> m_zBounds;                  // +0x14c
    RadixSort               m_xSort;                                   // +0x154
    RadixSort               m_ySort;                                   // +0x180
    RadixSort               m_zSort;                                   // +0x1ac
    HeapArray<unsigned, g_lightHeapReference> m_pairs;                 // +0x1d8  thing << 16 | light
    int                     m_numAllPairs;                             // +0x1e0
    int                     m_nextPair;                                // +0x1e4  AddLinks goes on here
    int                     m_numLinks;                                // +0x1e8
    RadixSort               m_pairSort;                                // +0x1ec
    Generic::Lock           m_updateLock;                              // +0x218
    Generic::Lock           m_constantsLock;                           // +0x234
    Adept::CountedLock      m_recordLock;                              // +0x250
    Generic::Lock           m_lightLock;                               // +0x26c
    int                     m_numTestsLeft;                            // +0x288  that may be started in this frame
    int                     m_tidyCountdown;                           // +0x28c
    float                   m_time;                                    // +0x290
    LookupMap<unsigned, LineTest> m_lineTests;                         // +0x294
    HeapArray<Vec4, g_lightHeapReference> m_constants;                 // +0x2a8  seven for each place, see MakeShaderConstants
    HeapArray<int, g_lightHeapReference> m_nextConstants;              // +0x2b0
    int                     m_firstFreeConstants;                      // +0x2b8
    int                     m_numFreeConstants;                        // +0x2bc
    bool                    m_unknown2C0;                              // +0x2c0
    float                   m_unknown2C4;                              // +0x2c4
    float                   m_unknown2C8;                              // +0x2c8
    Elemental::Light*       m_unknown2CC;                              // +0x2cc
    ArrayList<Elemental::Light*> m_lights;                             // +0x2d0
    ArrayList<Elemental::Light*> m_flickeringLights;                   // +0x2e0
    ArrayList<Elemental::Light*> m_pictureLights;                      // +0x2f0  whose picture is drawn anew for each frame
    ArrayList<Elemental::Light*> m_shadowLights;                       // +0x300
    ArrayList<Elemental::Light*> m_shaftLights;                        // +0x310
    ArrayList<Elemental::EnvMap*> m_envMaps;                           // +0x320
};
}
extern sr::srLightManager* g_srLightManager;                           // 0x01942c1c
