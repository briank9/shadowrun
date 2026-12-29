// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrLightManager.cpp - the name is ours, the exe does not give the original one away.
// The class sr::srLightManager without its records, at 0x006fb7b0-0x0070c240 in the exe.
#include "SrLightManager.h"
#include "AdeptShellData.h"
#include "Application.h"
#include "Color.h"
#include "ElementalBaseTexture.h"
#include "ElementalElement.h"
#include "ElementalIndexedPrimitive.h"
#include "ElementalLightShaft.h"
#include "ElementalRasterizer.h"
#include "ElementalRenderTargets.h"
#include "ElementalRoot.h"
#include "ElementalShaderBall.h"
#include "ElementalSnapshot.h"
#include "ErrorList.h"
#include "LockHolder.h"
#include "SrConfig.h"
#include "SrLight.h"
#include "SrLightList.h"
#include "SrSector.h"
#include "TextureRequests.h"
#include "World.h"
#include <float.h>

extern "C" float* __stdcall D3DXSHAdd(float* out, unsigned order, const float* a, const float* b);   // 0x00a3c03c

extern bool g_isDedicatedServer;                                       // 0x01942c0c

// Works out the seven constants that the shaders need to find the light from a direction. From each colour the part of the one in "color" is
// added to the even one; the fourth number of the last constant is not set.
// FUNCTION: 006fd460 ?MakeShaderConstants@@YAXPAUVec4@@ABUSphericalHarmonics@@ABU1@@Z
void MakeShaderConstants(Vec4* constants, const SphericalHarmonics& harmonics, const Vec4& color)
{
    static float rootOfPi = sqrtf(3.141592653589793f);
    static float even = 1.0 / (rootOfPi * 2.0);
    static float linear = sqrtf(3.0f) / (rootOfPi * 3.0);
    static float mixed = sqrtf(15.0f) / (rootOfPi * 8.0);
    static float square = sqrtf(5.0f) / (rootOfPi * 16.0);
    static float difference = mixed * 0.5;
    for (int i = 0; i < 3; ++i)
    {
        constants[i].x = -linear * harmonics.m_values[i][3];
        constants[i].y = -linear * harmonics.m_values[i][1];
        constants[i].z = linear * harmonics.m_values[i][2];
        constants[i].w = even * harmonics.m_values[i][0] - square * harmonics.m_values[i][6] + ((const float*)&color)[i];
        constants[i + 3].x = mixed * harmonics.m_values[i][4];
        constants[i + 3].y = -mixed * harmonics.m_values[i][5];
        constants[i + 3].z = square * 3.0f * harmonics.m_values[i][6];
        constants[i + 3].w = -mixed * harmonics.m_values[i][7];
        (&constants[6].x)[i] = difference * harmonics.m_values[i][8];
    }
}

inline float Dot(const Vec4& a, const Vec4& b) { return a.x * b.x + a.y * b.y + a.z * b.z + a.w * b.w; }

// FUNCTION: 006fee80 ?GetLight@@YA?AUVec4@@PBU1@ABUVec3@@@Z
Vec4 GetLight(const Vec4* constants, const Vec3& direction)
{
    Vec4 light = GetNoLight();
    Vec3 color;
    Vec4 way(direction.x, direction.y, direction.z, 1.0f);
    color.x = Dot(constants[0], way);
    color.y = Dot(constants[1], way);
    color.z = Dot(constants[2], way);
    float mixedX = way.x * way.y;
    Vec4 mixed(mixedX, way.y * way.z, way.z * way.z, way.x * way.z);
    color.x += Dot(constants[3], mixed);
    color.y += Dot(constants[4], mixed);
    color.z += Dot(constants[5], mixed);
    float difference = way.x * way.x - way.y * way.y;
    light.x = color.x + constants[6].x * difference;
    light.y = color.y + constants[6].y * difference;
    light.z = color.z + constants[6].z * difference;
    light.w = light.x * 0.2125f + light.y * 0.7154f + light.z * 0.0721f;
    return light;
}

namespace sr
{
extern ClassData* g_sectorClass;                                       // 0x01957964
extern ClassData* g_sectorMapClass;                                    // 0x01957a18

// The number of the picture for the reflections, minus 7.
extern const Elemental::LightRange g_fullLightRange;                   // 0x010f2df0
extern int g_firstMapTexture;                                          // 0x01101284
extern Vec3 g_noLightDirection;                                        // 0x011022c0
extern Vec4 g_noLightColor;                                            // 0x011022b0

enum { kLightMapPlace = 9, kFirstPictureTarget = 15 };
enum { kLightMapPlaceNumber = 0x11f };                                 // see Elemental::ParameterNumber
enum { kNumRecords = 1500, kNumConstants = 1000 };
srConfig* GetConfig();                                                 // 0x00716a40

// Texts that consist of parts, such as paths.
class SplitText : public SharedWString
{
public:
    int CountParts(const wchar_t* separators) const;                   // 0x00469ca0
    SharedWString GetPart(int number, const wchar_t* separators) const;   // 0x00469990
};

// What a mesh of the map knows about the light maps.
struct LightMapUser
{
    char             m_unknown00[0x28];                                // +0x00
    unsigned __int64 m_id;                                             // +0x28
    int              m_page;                                           // +0x30
};


// The white picture and the black one. This copy of GetByCall belongs to a class of its own, most likely Texture.
inline Elemental::BaseTexture* GetBlack()
{
    return ((const NodeReference<Elemental::Texture>&)Elemental::g_rasterizer->m_black).GetByCall();
}
inline Elemental::BaseTexture* GetWhite()
{
    return ((const NodeReference<Elemental::Texture>&)Elemental::g_rasterizer->m_white).GetByCall();
}

// Another copy of the color zero.
// INLINE: 006fcd60 ?GetNoColor@sr@@YAABUVec4@@XZ
inline const Vec4& GetNoColor()
{
    static const Vec4 zero(0.0f, 0.0f, 0.0f, 0.0f);                    // 0x01942c20
    return zero;
}

inline void Sum(Vec4* out, const Vec4* a, const Vec4* b)
{
    out->x = a->x + b->x;
    out->y = a->y + b->y;
    out->z = a->z + b->z;
    out->w = a->w + b->w;
}

inline void SetPoint(Vec3& point, float x, float y, float z)
{
    point.x = x;
    point.y = y;
    point.z = z;
}

template <class T> inline void Swap(T& a, T& b)
{
    T old = a;
    a = b;
    b = old;
}

// Destroys the light manager.
// FUNCTION: 006fba80 ?DestroyInstance@srLightManager@sr@@SAXXZ
void srLightManager::DestroyInstance()
{
    delete g_srLightManager;
    g_srLightManager = 0;
}

// Notes a light and starts the time for it anew.
// FUNCTION: 006fbab0 ?SetUnknown2CC@srLightManager@sr@@UAEXPAVLight@Elemental@@@Z
void srLightManager::SetUnknown2CC(Elemental::Light* light)
{
    m_unknown2CC = light;
    m_unknown2C4 = m_unknown2C8;
}

// Creates a light of the kind and puts it into the lists at once.
// FUNCTION: 006fbad0 ?AddLightOfKind2@srLightManager@sr@@UAEPAVLight@Elemental@@H_N@Z
Elemental::Light* srLightManager::AddLightOfKind2(int kind, bool castsShadow)
{
    Elemental::Light* light = CreateLightOfKind(kind, castsShadow);
    AddLight(light);
    return light;
}

// Takes a light out of the masks of all pages and then out of the manager.
// FUNCTION: 006fbb00 ?RemoveLightWithShadow@srLightManager@sr@@UAEXPAVLight@Elemental@@@Z
void srLightManager::RemoveLightWithShadow(Elemental::Light* light)
{
    RemovePageLight(light, -1);
    RemoveLight(light);
}

// Adds a picture of the surroundings from the map data, or a copy of it.
// FUNCTION: 006fbb30 ?CreateEnvMap@srLightManager@sr@@UAEPAVNode@@PBV3@_N@Z
Node* srLightManager::CreateEnvMap(const Node* placement, bool isCopied)
{
    Elemental::EnvMap* map;
    if (isCopied)
    {
        map = (Elemental::EnvMap*)Elemental::EnvMap::Create((HandlePool)4);
        map->CopyFrom(*(const Elemental::EnvMap*)placement);
    }
    else
    {
        map = (Elemental::EnvMap*)placement;
    }
    return AddEnvMap(map);
}

// Returns its first argument.
// FUNCTION: 006fbb80 ?Vf1D@srLightManager@sr@@UAE_N_NHH@Z
bool srLightManager::Vf1D(bool unknown1, int unknown2, int unknown3) { return unknown1; }

// Takes the entry out of the list, if there is one with this number.
// FUNCTION: 006fcf90 ?RemoveFlickeringLightAt@srLightManager@sr@@AAEXH@Z
void srLightManager::RemoveFlickeringLightAt(int place)
{
    if (place >= 0 && place < m_flickeringLights.GetCount())
        m_flickeringLights.RemoveAt(place);
}

// Takes the entry out of the list, if there is one with this number.
// FUNCTION: 006fcfe0 ?RemovePictureLightAt@srLightManager@sr@@AAEXH@Z
void srLightManager::RemovePictureLightAt(int place)
{
    if (place >= 0 && place < m_pictureLights.GetCount())
        m_pictureLights.RemoveAt(place);
}

// Takes the entry out of the list, if there is one with this number.
// FUNCTION: 006fd030 ?RemoveShaftLightAt@srLightManager@sr@@AAEXH@Z
void srLightManager::RemoveShaftLightAt(int place)
{
    if (place >= 0 && place < m_shaftLights.GetCount())
        m_shaftLights.RemoveAt(place);
}

// Takes the entry out of the list, if there is one with this number.
// FUNCTION: 006fd080 ?RemoveEnvMapAt@srLightManager@sr@@AAEXH@Z
void srLightManager::RemoveEnvMapAt(int place)
{
    if (place >= 0 && place < m_envMaps.GetCount())
        m_envMaps.RemoveAt(place);
}

// Adds a light from the map data, or a copy of it. One that casts a shadow becomes a light of the class of the game first.
// FUNCTION: 006fd120 ?CreateLight@srLightManager@sr@@UAEPAVNode@@PBV3@_N@Z
Node* srLightManager::CreateLight(const Node* placement, bool isCopied)
{
    Elemental::Light* light = (Elemental::Light*)placement;
    if ((light->m_flags & Elemental::Light::kCastsShadow) && !light->IsA(srLight::s_class))
    {
        srLight* converted = srLight::CreateFrom(light);
        if (!isCopied)
            light->Release();
        light = converted;
        isCopied = false;
    }
    return AddLight(isCopied ? light->CopyTo(0) : light);
}

// Makes a light with full strength everywhere. It is not in the lists yet.
// FUNCTION: 006fd1a0 ?CreateLightOfKind@srLightManager@sr@@UAEPAVLight@Elemental@@H_N@Z
Elemental::Light* srLightManager::CreateLightOfKind(int kind, bool castsShadow)
{
    Elemental::Light* light;
    if (castsShadow)
    {
        light = (Elemental::Light*)srLight::Create((HandlePool)4);
        light->SetFlags(Elemental::Light::kCastsShadow);
    }
    else
    {
        light = (Elemental::Light*)Elemental::Light::Create((HandlePool)4);
    }
    light->m_kind = (Elemental::Light::Kind)kind;
    light->SetRangeInPlace(g_fullLightRange);
    light->SetOtherRangeInPlace(g_fullLightRange);
    return light;
}

// FUNCTION: 006fd280 ?GetLight@srLightManager@sr@@UAEPAVLight@Elemental@@H@Z
Elemental::Light* srLightManager::GetLight(int number) { return m_lights[number]; }

// FUNCTION: 006fd290 ?GetShaftLight@srLightManager@sr@@UAEPAVLight@Elemental@@H@Z
Elemental::Light* srLightManager::GetShaftLight(int number) { return m_shaftLights[number]; }

// FUNCTION: 006fd2a0 ?GetFlickeringLight@srLightManager@sr@@UAEPAVLight@Elemental@@H@Z
Elemental::Light* srLightManager::GetFlickeringLight(int number) { return m_flickeringLights[number]; }

// FUNCTION: 006fd2b0 ?GetPictureLight@srLightManager@sr@@UAEPAVLight@Elemental@@H@Z
Elemental::Light* srLightManager::GetPictureLight(int number) { return m_pictureLights[number]; }

// Swaps two lights and their brightness, for SortLights.
// FUNCTION: 006fd2c0 ?SwapLights@srLightManager@sr@@AAEXAAV?$HeapArray@UWeightedLight@sr@@$E?g_lightHeapReference@@3UHeapReference@@A@@AAV?$Array@M@@HH@Z
void srLightManager::SwapLights(HeapArray<WeightedLight, g_lightHeapReference>& lights, Array<float>& strengths, int first, int second)
{
    if (first == second)
        return;
    WeightedLight light = lights[first];
    lights[first] = lights[second];
    lights[second] = light;
    Swap(strengths[first], strengths[second]);
}

// The last channel comes first.
// FUNCTION: 006fd330 ?FindFreeChannel@srLightManager@sr@@QAEHH@Z
int srLightManager::FindFreeChannel(int page)
{
    bool areFree[4];
    areFree[0] = true;
    areFree[1] = true;
    areFree[2] = true;
    areFree[3] = true;
    for (int i = 0; i < m_lights.GetCount(); ++i)
    {
        Elemental::LightMask* mask = m_lights[i]->GetMask(page, -1);
        if (mask)
            areFree[mask->m_channel] = false;
    }
    if (areFree[3])
        return 3;
    for (int j = 0; j < 3; ++j)
    {
        if (areFree[j])
            return j;
    }
    return -1;
}

// Which light uses which channel in the shadow mask of a page.
// FUNCTION: 006fd3c0 ?GetChannelLights@srLightManager@sr@@QAEXHPAPAVLight@Elemental@@@Z
void srLightManager::GetChannelLights(int page, Elemental::Light** lights)
{
    int i = 0;
    lights[0] = 0;
    lights[1] = 0;
    lights[2] = 0;
    lights[3] = 0;
    for (; i < m_lights.GetCount(); ++i)
    {
        Elemental::LightMask* mask = m_lights[i]->GetMask(page, -1);
        if (mask)
            lights[mask->m_channel] = m_lights[i];
    }
}

// FUNCTION: 006fd700 ?SetUnknownColor@srLightManager@sr@@QAEXXZ
void srLightManager::SetUnknownColor()
{
    if (g_srLightManager == 0)
        return;
    if (GetNumLights() <= 0)
        return;
    GetLight(0)->SetUsedColor(Vec4(192.0f, 192.0f, 192.0f, 1.0f));
}

// Looks up the light in the list and takes it out.
// FUNCTION: 006fe820 ?RemoveFlickeringLight@srLightManager@sr@@AAEXPAVLight@Elemental@@@Z
void srLightManager::RemoveFlickeringLight(Elemental::Light* light) { RemoveFlickeringLightAt(m_flickeringLights.IndexOf(light)); }

// Looks up the light in the list and takes it out.
// FUNCTION: 006fe860 ?RemovePictureLight@srLightManager@sr@@AAEXPAVLight@Elemental@@@Z
void srLightManager::RemovePictureLight(Elemental::Light* light) { RemovePictureLightAt(m_pictureLights.IndexOf(light)); }

// Looks up the light in the list and takes it out.
// FUNCTION: 006fe8a0 ?RemoveShaftLight@srLightManager@sr@@AAEXPAVLight@Elemental@@@Z
void srLightManager::RemoveShaftLight(Elemental::Light* light) { RemoveShaftLightAt(m_shaftLights.IndexOf(light)); }

// Takes the entry out of the list, if there is one with this number.
// FUNCTION: 006fe8e0 ?RemoveShadowLightAt@srLightManager@sr@@AAEXH@Z
void srLightManager::RemoveShadowLightAt(int place)
{
    if (place >= 0 && place < m_shadowLights.GetCount())
        m_shadowLights.RemoveAt(place);
}

// Looks up the map in the list and takes it out.
// FUNCTION: 006fe930 ?RemoveFromEnvMaps@srLightManager@sr@@AAEXPAVEnvMap@Elemental@@@Z
void srLightManager::RemoveFromEnvMaps(Elemental::EnvMap* map) { RemoveEnvMapAt(m_envMaps.IndexOf(map)); }

// Lets all lights flicker and turn on. A projector that does not know its sector yet gets the number of the sector that it stands in.
// FUNCTION: 006fe9f0 ?AdvanceLights@srLightManager@sr@@QAEXM@Z
void srLightManager::AdvanceLights(float seconds)
{
    for (int i = 0; i < GetNumLights(); ++i)
    {
        Elemental::Light* light = GetLight(i);
        light->Advance(seconds);
        if (light->m_kind == Elemental::Light::kProjector && light->m_unknown55C == -1)
        {
            Adept::Cell* map = g_physicsWorld->GetMainCell().LookUp();
            if (map)
            {
                Vec3 place = light->m_worldPlace.position;
                Sector* sector = (Sector*)map->FindCellAt(place);
                if (sector->IsA(g_sectorClass))
                    light->m_unknown55C = sector->GetIndex();
            }
        }
    }
}

// Enters a light into the baked lighting for all pages in which it has a mask.
// FUNCTION: 006feb10 ?SetPageLights@srLightManager@sr@@UAEXPAVLight@Elemental@@@Z
void srLightManager::SetPageLights(Elemental::Light* light)
{
    LightingEnv* lighting = m_lighting.LookUp();
    if (lighting != 0)
    {
        int count = lighting->GetNumPages();
        for (int i = 0; i < count; i++)
        {
            Elemental::LightMask* mask = light->GetMask(i, -1);
            if (mask != 0)
                lighting->SetLight(light, i, mask->m_channel, true);
        }
    }
}

// Takes all lights out of the masks of one page, or of all pages.
// FUNCTION: 006feba0 ?ClearPage@srLightManager@sr@@UAEXH@Z
void srLightManager::ClearPage(int page)
{
    bool isForAll = page == -1;
    LightingEnv* lighting = m_lighting.LookUp();
    for (int i = 0; i < lighting->GetNumPages(); i++)
    {
        if (isForAll || i == page)
        {
            LightMapPage& entry = lighting->m_pages[i];
            for (int j = 0; j < entry.m_lightNames.GetSize(); j++)
            {
                entry.m_lightNames[j] = L"";
                entry.m_lights[j] = 0;
            }
        }
    }
    Generic::LockHolder guard(&m_lightLock);
    for (int k = 0; k < m_lights.GetCount(); k++)
    {
        if (isForAll)
            m_lights[k]->ClearMasks();
        else
            m_lights[k]->RemoveMask(page);
    }
}

// Releases the map and takes it out of the list.
// FUNCTION: 006fed10 ?RemoveEnvMap@srLightManager@sr@@UAEXPAVNode@@@Z
void srLightManager::RemoveEnvMap(Node* map)
{
    map->Release();
    RemoveEnvMapAt(m_envMaps.IndexOf((Elemental::EnvMap*)map));
}

// 0 when there is none with this name.
// FUNCTION: 006fed60 ?FindLight@srLightManager@sr@@UAEPAVLight@Elemental@@ABVSharedWString@@@Z
Elemental::Light* srLightManager::FindLight(const SharedWString& name)
{
    for (int i = 0; i < GetNumLights(); i++)
    {
        Elemental::Light* light = GetLight(i);
        if (!light->m_name.IsBlank() && light->m_name == name)
            return light;
    }
    return 0;
}

// FUNCTION: 006fee00 ?GetPicture@srLightManager@sr@@QAEPAVBaseTexture@Elemental@@PAVLight@4@@Z
Elemental::BaseTexture* srLightManager::GetPicture(Elemental::Light* light)
{
    if (light->m_kind == Elemental::Light::kProjector)
    {
        Elemental::BaseTexture* texture;
        if (light->m_unknown264)
        {
            texture = g_renderTargetManager->GetTexture(light->m_unknown264);
            if (texture)
                return texture;
        }
        texture = light->m_texture.GetByCall();
        if (texture)
            return texture;
    }
    return GetBlack();
}

// 0 when there is none.
// FUNCTION: 006fee50 ?GetMask@srLightManager@sr@@QAEPAVBaseTexture@Elemental@@H@Z
Elemental::BaseTexture* srLightManager::GetMask(int page)
{
    if (page < m_masks.GetSize())
        return m_masks[page].GetByCall();
    return 0;
}

// Also starts loading its texture. 0 when the map has none.
// FUNCTION: 006ff1f0 ?FindNearestEnvMap@srLightManager@sr@@QAEPAVEnvMap@Elemental@@ABUVec3@@@Z
Elemental::EnvMap* srLightManager::FindNearestEnvMap(const Vec3& place)
{
    if (m_envMaps.GetCount() <= 0)
        return 0;
    float nearest = FLT_MAX;
    int best = 0;
    for (int i = 0; i < m_envMaps.GetCount(); ++i)
    {
        const Vec3& middle = m_envMaps[i]->m_worldPlace.position;
        float x = place.x - middle.x;
        float y = place.y - middle.y;
        float z = place.z - middle.z;
        float distance = x * x + y * y + z * z;
        if (distance < nearest)
        {
            nearest = distance;
            best = i;
        }
    }
    Elemental::EnvMap* map = m_envMaps[best];
    NodeReference<Elemental::BaseTexture>* reference = &map->m_texture;
    Elemental::BaseTexture* texture = reference->Get();
    if (!texture)
    {
        if (!map->m_textureId.m_value || !m_requests.AreAllDone())
            return map;
        IO::LoadShared(map->m_textureId, 0, this, reference, Elemental::OnTextureLoaded, &m_requests);
        texture = reference->GetByCall();
        if (!texture)
            return map;
    }
    if (texture->m_full)
        texture->LoadFullVersion(0);
    return map;
}

// Gives a thing the picture of its surroundings for the reflections: the nearest one, which is looked for once per thing.
// FUNCTION: 006ff620 ?ApplyEnvMap@srLightManager@sr@@QAEXPAVSnapshot@Elemental@@PAVElement@4@PAVParameterScope@4@@Z
void srLightManager::ApplyEnvMap(Elemental::Snapshot* snapshot, Elemental::Element* element, Elemental::ParameterScope* scope)
{
    if (m_envMaps.GetCount() == 0)
        return;
    unsigned number = element->m_lightRecord;
    if (!IsLightRecord(number))
        return;
    Elemental::EnvMap* map;
    {
        Adept::CountedLockGuard guard(&m_recordLock);
        LightRecord& record = m_records[number];
        if (record.m_envMap == 0)
        {
            Box box;
            GetBox(element, box);
            Vec3 middle;
            box.GetCenter(middle);
            map = FindNearestEnvMap(middle);
            record.m_envMap = map;
        }
        else
        {
            map = record.m_envMap;
        }
    }
    if (map == 0)
        return;
    Elemental::BaseTexture* texture = map->m_texture.GetByCall();
    if (texture == 0)
    {
        if (map->m_textureId.m_value == 0)
            return;
        if (!m_requests.AreAllDone())
            return;
        Elemental::LoadTexture(map->m_textureId, 0, this, &map->m_texture, &m_requests, Elemental::OnTextureLoaded);
        texture = map->m_texture.GetByCall();
        if (texture == 0)
            return;
    }
    if (texture->m_full != 0)
        texture->LoadFullVersion(0);
    if (texture->m_small != 0 || texture->m_full != 0)
        scope->AddTexture(snapshot, g_firstMapTexture + 7, texture);
}

// What the shell data of the game says about the lights of a level without lighting, at +0x3a8 of the class.
struct StandardLights
{
    char m_unknown00[0x3a8];                                           // +0x00
    Vec3 m_firstPlace;                                                 // +0x3a8
    Vec3 m_secondPlace;                                                // +0x3b4
    Vec4 m_firstColor;                                                 // +0x3c0
    Vec4 m_secondColor;                                                // +0x3d0
    Vec4 m_ambientColor;                                               // +0x3e0
};

__forceinline void srLightManager::SetUpLight(Elemental::Light* light, const wchar_t* name, const Vec4& color, const Vec3& place)
{
    light->m_name = name;
    light->SetFlags(Elemental::Light::kFlagOn);
    light->SetUsedColor(color);
    light->m_range.Set(0.0f, 360.0f, 10000.0f, 10000.0f);
    light->UpdateFactors();
    light->UpdateLocalBounds(true);
    light->m_otherRange.Set(0.0f, 360.0f, 10000.0f, 10000.0f);
    light->UpdateFactors();
    light->UpdateLocalBounds(true);
    Matrix4x3 matrix;
    matrix.SetIdentity();
    matrix.position = place;
    light->SetLocalPlace(matrix);
}

// Works out the place in the world. The light does not stay below the root.
inline void PlaceLight(Elemental::Root* root, Elemental::Light* light)
{
    root->AddChild(light);
    light->UpdatePlaces(~0u);
    root->RemoveChild(light);
}

// Three lights for a level that has none.
// FUNCTION: 006ff810 ?CreateStandardLights@srLightManager@sr@@QAEXPAVRoot@Elemental@@@Z
void srLightManager::CreateStandardLights(Elemental::Root* root)
{
    Clear();
    {
        Generic::LockHolder guard(&m_lightLock);
    }
    Elemental::Light* first = AddLightOfKind2(Elemental::Light::kPoint, true);
    Elemental::Light* second = AddLightOfKind2(Elemental::Light::kPoint, true);
    Elemental::Light* ambient = AddLightOfKind2(Elemental::Light::kAmbient, false);
    Generic::LockHolder guard(&m_lightLock);
    Vec3 firstPlace(5.0f, 5.0f, 5.0f);
    Vec4 firstColor(0.9f, 0.9f, 0.9f, 1.0f);
    Vec3 secondPlace(-5.0f, 5.0f, -5.0f);
    Vec4 secondColor(0.2f, 0.2f, 0.2f, 1.0f);
    Vec4 ambientColor(0.1f, 0.1f, 0.1f, 1.0f);
    const StandardLights* settings = (const StandardLights*)g_application->GetShellData();
    if (settings)
    {
        firstColor = settings->m_firstColor;
        secondColor = settings->m_secondColor;
        ambientColor = settings->m_ambientColor;
        firstPlace = settings->m_firstPlace;
        secondPlace = settings->m_secondPlace;
    }
    SetUpLight(first, L"point0", firstColor, firstPlace);
    SetUpLight(second, L"point1", secondColor, secondPlace);
    SetUpLight(ambient, L"ambient", ambientColor, Vec3(0.0f, -5.0f, 0.0f));
    root->Resize(root->GetSize() + 1);
    PlaceLight(root, first);
    PlaceLight(root, second);
    PlaceLight(root, ambient);
    root->Resize(root->GetSize() - 1);
}

// The texture with the light on one part of the map. hasSubstitute: another one when it is missing, otherwise 0.
// FUNCTION: 006fff40 ?GetTexture@srLightManager@sr@@QAEPAVBaseTexture@Elemental@@H_NH@Z
Elemental::BaseTexture* srLightManager::GetTexture(int page, bool hasSubstitute, int unknown)
{
    Elemental::BaseTexture* texture;
    if (page >= 0 && page < m_textures.GetSize())
    {
        texture = m_textures[page].GetByCall();
        if (texture)
            return texture;
    }
    if (!hasSubstitute)
        return 0;
    texture = m_substitute.GetByCall();
    if (texture)
        return texture;
    return GetBlack();
}

// Takes the light map away: a black one for all that is drawn from now on.
// FUNCTION: 006fffa0 ?ApplyNoTexture@srLightManager@sr@@QAEXPAVSnapshot@Elemental@@@Z
void srLightManager::ApplyNoTexture(Elemental::Snapshot* snapshot) { snapshot->SetTexture(Elemental::g_rasterizer->m_black.Get(), kLightMapPlace); }

// Chooses the light map of one part of the map for all that is drawn from now on.
// FUNCTION: 00700010 ?ApplyTexture@srLightManager@sr@@QAEXPAVSnapshot@Elemental@@H@Z
void srLightManager::ApplyTexture(Elemental::Snapshot* snapshot, int page)
{
    Elemental::BaseTexture* texture = 0;
    if (page >= 0 && page < m_textures.GetSize())
        texture = m_textures[page].GetByCall();
    if (!texture)
        texture = m_substitute.GetByCall();
    if (!texture)
        texture = GetBlack();
    snapshot->SetTexture(texture, kLightMapPlace);
}

// Returns the mask of a page. When it is not there although the page has one, the function loads files until it is.
// FUNCTION: 00700070 ?WaitForMask@srLightManager@sr@@QAEPAVBaseTexture@Elemental@@H@Z
Elemental::BaseTexture* srLightManager::WaitForMask(int page)
{
    LightingEnv* lighting = m_lighting.LookUp();
    Elemental::BaseTexture* texture = 0;
    if (page >= 0 && page < lighting->GetNumPages())
    {
        if (page < m_masks.GetSize())
        {
            texture = m_masks[page].GetByCall();
            if (texture != 0)
                return texture;
        }
        if (lighting->m_pages[page].m_otherTexture != g_noResource)
        {
            do
            {
                IO::ProcessRequests(1.0f);
                texture = m_masks[page].Get();
            } while (texture == 0);
        }
    }
    return texture;
}

// 0 for a page that the baked lighting does not have.
// FUNCTION: 00700170 ?GetMaskOfPage@srLightManager@sr@@QAEPAVBaseTexture@Elemental@@H@Z
Elemental::BaseTexture* srLightManager::GetMaskOfPage(int page)
{
    LightingEnv* lighting = m_lighting.LookUp();
    Elemental::BaseTexture* texture = 0;
    if (page >= 0 && page < lighting->GetNumPages() && page < m_masks.GetSize())
        texture = m_masks[page].GetByCall();
    return texture;
}

// The scale and offset for the coordinates in a light map. Without one everything lies at its last point.
// FUNCTION: 007001f0 ?GetPageScale@srLightManager@sr@@QAEXHAAUVec4@@@Z
void srLightManager::GetPageScale(int page, Vec4& scale)
{
    LightingEnv* lighting = m_lighting.LookUp();
    if (lighting && page < lighting->GetNumPages())
    {
        scale = lighting->m_pages[page].m_scale;
        return;
    }
    scale.x = 0.0f;
    scale.y = 0.0f;
    scale.z = 1.0f;
    scale.w = 1.0f;
}

// FUNCTION: 007002a0 ?GetPlace@srLightManager@sr@@QAEXHHH_KAAUVec4@@@Z
void srLightManager::GetPlace(int page, int list, int index, unsigned __int64 id, Vec4& out)
{
    LightingEnv* lighting = m_lighting.LookUp();
    if (lighting)
    {
        lighting->GetPlace(page, list, index, id, out);
        return;
    }
    out.x = 0.0f;
    out.y = 0.0f;
    out.z = 0.0f;
    out.w = 0.0f;
}

// Asks the baked lighting for an entry of a page; without baked lighting the entry is zero.
// FUNCTION: 00700330 ?FillPlace@srLightManager@sr@@QAEXHHH_KAAUVec4@@@Z
void srLightManager::FillPlace(int page, int list, int index, unsigned __int64 id, Vec4& out)
{
    LightingEnv* lighting = m_lighting.LookUp();
    if (lighting)
    {
        lighting->FillPlace(page, list, index, id, out);
        return;
    }
    out.x = 0.0f;
    out.y = 0.0f;
    out.z = 0.0f;
    out.w = 0.0f;
}

// FUNCTION: 007003c0 ?SetPlace@srLightManager@sr@@QAEXHHH_KABUVec4@@@Z
void srLightManager::SetPlace(int page, int list, int index, unsigned __int64 id, const Vec4& place)
{
    LightingEnv* lighting = m_lighting.LookUp();
    if (lighting)
        lighting->SetPlace(page, list, index, id, place);
}

// Draws the shafts of light of all lights that have one, unless they are switched off.
// FUNCTION: 00700430 ?DrawShafts@srLightManager@sr@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@H@Z
void srLightManager::DrawShafts(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, int unknown)
{
    if (!m_unknown2C0)
    {
        int count = GetNumShaftLights();
        for (int i = 0; i < count; i++)
        {
            Elemental::Light* light = GetShaftLight(i);
            if ((light->m_flags & Elemental::Light::kFlagOn) && (light->m_flags & Elemental::Light::kUnknown2000000) &&
                light->m_shaftShape.Get() != 0)
            {
                Elemental::LightShaftElement* shaft = light->m_shaft.Get();
                if (shaft != 0)
                {
                    Elemental::ParameterScope* inner = snapshot->OpenScope(scope, shaft, true);
                    if (inner != 0)
                    {
                        inner->EnsureSorted(snapshot);
                        shaft->Draw(snapshot, inner, unknown);
                    }
                }
            }
        }
    }
}

// 0 without baked lighting.
// FUNCTION: 00700540 ?GetProbes@srLightManager@sr@@QAEPAULightProbeTree@2@XZ
LightProbeTree* srLightManager::GetProbes()
{
    LightProbeTree* probes = 0;
    LightingEnv* lighting = m_lighting.LookUp();
    if (lighting)
        probes = &lighting->m_probes;
    return probes;
}

// FUNCTION: 00700590 ?GetLightAt@srLightManager@sr@@QAE_NABUVec3@@PAUSphericalHarmonics@@PAUMainLight@2@@Z
bool srLightManager::GetLightAt(const Vec3& place, SphericalHarmonics* harmonics, MainLight* mainLight)
{
    LightingEnv* lighting = m_lighting.LookUp();
    if (lighting)
    {
        lighting->GetLightAt(place, harmonics, mainLight, 0);
        return true;
    }
    *harmonics = g_noHarmonics;
    mainLight->m_direction = g_noLightDirection;
    mainLight->m_color = g_noLightColor;
    return false;
}

// Looks up the light in the list and takes it out.
// FUNCTION: 00701440 ?RemoveShadowLight@srLightManager@sr@@AAEXPAVLight@Elemental@@@Z
void srLightManager::RemoveShadowLight(Elemental::Light* light) { RemoveShadowLightAt(m_shadowLights.IndexOf(light)); }

// Takes a light out of all lists and deletes it.
// FUNCTION: 00701480 ?RemoveLight@srLightManager@sr@@UAEXPAVLight@Elemental@@@Z
void srLightManager::RemoveLight(Elemental::Light* light)
{
    Generic::LockHolder guard(&m_lightLock);
    if (m_unknown2CC == light)
    {
        m_unknown2CC = 0;
        m_unknown2C4 = 0.0f;
    }
    if (light->m_flags & Elemental::Light::kIsUnchanged)
        m_isFixedPartNew = true;
    if (light->IsA(srLight::s_class) && (light->m_flags & Elemental::Light::kCastsShadow))
        RemoveShadowLight(light);
    if (light->m_flags & Elemental::Light::kFlickers)
        RemoveFlickeringLightAt(m_flickeringLights.IndexOf(light));
    if (light->CanDrawShadow())
        RemoveShaftLightAt(m_shaftLights.IndexOf(light));
    if (light->HasShaftPicture())
    {
        unsigned picture = light->m_unknown264 - kFirstPictureTarget;
        if (picture <= 1)
        {
            m_arePicturesUsed[picture] = false;
            RemovePictureLight(light);
        }
    }
    RemoveRecord(light);
    int place = m_lights.IndexOf(light);
    if (place >= 0 && place < m_lights.GetCount())
    {
        m_lights.RemoveAt(place);
        light->Release();
    }
}

// Takes the name of a light out of the masks of one page, or of all pages for a number below 0.
// FUNCTION: 00701640 ?RemovePageLight@srLightManager@sr@@UAEXPAVLight@Elemental@@H@Z
void srLightManager::RemovePageLight(Elemental::Light* light, int page)
{
    LightingEnv* lighting = m_lighting.LookUp();
    for (int i = 0; i < lighting->GetNumPages(); i++)
    {
        if (page < 0 || page == i)
        {
            LightMapPage& entry = lighting->m_pages[i];
            for (int j = 0; j < entry.m_lightNames.GetSize(); j++)
            {
                if (entry.m_lightNames[j] == light->m_name)
                    entry.m_lightNames[j] = L"";
            }
        }
    }
}

// The shadow mask of a page and the channel of a light in it, -1 when the light has none; channel may be 0. The first call for a light
// looks the mask up. A white one when there is none.
// FUNCTION: 00704530 ?GetMaskOfLight@srLightManager@sr@@QAEPAVBaseTexture@Elemental@@PAVLight@4@HPAH@Z
Elemental::BaseTexture* srLightManager::GetMaskOfLight(Elemental::Light* light, int page, int* channel)
{
    Elemental::LightMask* mask = light->GetMask(page, -1);
    if (mask)
    {
        if (channel)
            *channel = mask->m_channel;
        Elemental::BaseTexture* texture = mask->m_texture.GetByCall();
        if (texture)
            return texture;
        texture = m_masks[page].GetByCall();
        if (texture)
        {
            mask->m_texture = texture;
            return texture;
        }
    }
    else if (channel)
    {
        *channel = -1;
    }
    return GetWhite();
}

// Gives a light its masks: on every page the first channel that has the name of the light.
// FUNCTION: 007045b0 ?FindMasks@srLightManager@sr@@QAEXPAVLight@Elemental@@@Z
void srLightManager::FindMasks(Elemental::Light* light)
{
    LightingEnv* lighting = m_lighting.LookUp();
    for (int i = 0; i < lighting->GetNumPages(); i++)
    {
        LightMapPage& page = lighting->m_pages[i];
        for (int j = 0; j < page.m_lightNames.GetSize(); j++)
        {
            const SharedWString& name = page.m_lightNames[j];
            if (name.IsBlank())
                continue;
            if (name == light->m_name)
            {
                light->SetMask(i, j, m_masks[i].Get());
                break;
            }
        }
    }
}

// Runs when an object of the map was destroyed: lights that belong to it start their last pulse or become black. The last part of
// the name counts.
// FUNCTION: 00704720 ?SwitchOffLights@srLightManager@sr@@UAEXABVSharedWString@@@Z
void srLightManager::SwitchOffLights(const SharedWString& name)
{
    if (name.IsBlank())
        return;
    Generic::LockHolder guard(&m_lightLock);
    const SplitText& path = (const SplitText&)name;
    int count = path.CountParts(L"\\");
    SharedWString last = path.GetPart(count - 1, L"\\");
    for (int i = 0; i < GetNumLights(); i++)
    {
        Elemental::Light* light = GetLight(i);
        if (!light->m_unknown4C8.IsBlank() && !(last != light->m_unknown4C8.GetText()))
        {
            if (light->m_flags & Elemental::Light::kStartsOff)
                light->RestartPulse();
            else
                light->m_usedColor = GetNoLight();
        }
    }
}

// Makes the shape for the visible light of projectors: many layers one behind the other, from -1 to 1 and 0 to 1 deep. A dedicated
// server needs none.
// FUNCTION: 007048e0 ?CreateVolumeShape@srLightManager@sr@@QAEXXZ
void srLightManager::CreateVolumeShape()
{
    if (m_volumeShape.Get() || g_isDedicatedServer)
        return;
    m_volumeShape = (Elemental::Atom*)Elemental::IndexedPrimitive::Create((HandlePool)4);
    Elemental::IndexedPrimitive* shape = (Elemental::IndexedPrimitive*)m_volumeShape.GetByCall();
    unsigned short numLayers = GetConfig()->GetNumLightVolumeLayers();
    shape->m_numVertices = 4 * numLayers;
    shape->m_vertexStreams.Resize(1);
    unsigned short first;
    Vec3* corner;
    shape->m_vertexStreams[0].m_buffer =
        DirectX::StaticVB::Create((void**)&corner, &first, shape->m_numVertices, sizeof(Vec3), 8, 1);
    for (int i = 0; i < numLayers; ++i)
    {
        float depth = (float)i / (float)(numLayers - 1);
        SetPoint(corner[0], -1.0f, -1.0f, depth);
        SetPoint(corner[1], 1.0f, -1.0f, depth);
        SetPoint(corner[2], -1.0f, 1.0f, depth);
        SetPoint(corner[3], 1.0f, 1.0f, depth);
        corner += 4;
    }
    shape->m_vertexStreams[0].m_buffer->Unlock();
    shape->m_vertexStreams[0].m_kind = 0;
    {
        shape->m_numIndicesInBuffer = 6 * numLayers;
        unsigned short* index = 0;
        shape->m_indexBuffer = DirectX::StaticIB::Create(&index, &shape->m_firstIndex, 6 * numLayers, 8, 1);
        for (unsigned short i = 0; i < numLayers; ++i)
        {
            index[0] = 4 * i;
            index[1] = 4 * i + 1;
            index[2] = 4 * i + 2;
            index[3] = 4 * i + 2;
            index[4] = 4 * i + 1;
            index[5] = 4 * i + 3;
            index += 6;
        }
        shape->m_indexBuffer->Unlock();
        shape->m_numIndices = shape->m_numIndicesInBuffer / 3;
    }
    shape->m_unknown70 = Vec4::One();
    shape->m_unknown80 = Vec4::NoWeights();
    shape->SetShaderBall(GetConfig()->GetLightVolumeShader());
}

// The lists of lights.
// FUNCTION: 00705b50 ?AddFlickeringLight@srLightManager@sr@@AAEXPAVLight@Elemental@@@Z
void srLightManager::AddFlickeringLight(Elemental::Light* light) { m_flickeringLights.Add(light); }

// Puts the light at the end of the list.
// FUNCTION: 00705c40 ?AddPictureLight@srLightManager@sr@@AAEXPAVLight@Elemental@@@Z
void srLightManager::AddPictureLight(Elemental::Light* light) { m_pictureLights.Add(light); }

// Puts the light at the end of the list.
// FUNCTION: 00705d30 ?AddShaftLight@srLightManager@sr@@AAEXPAVLight@Elemental@@@Z
void srLightManager::AddShaftLight(Elemental::Light* light) { m_shaftLights.Add(light); }

// Puts the light at the end of the list.
// FUNCTION: 00705e20 ?AddShadowLight@srLightManager@sr@@AAEXPAVLight@Elemental@@@Z
void srLightManager::AddShadowLight(Elemental::Light* light) { m_shadowLights.Add(light); }

// Puts the map at the end of the list.
// FUNCTION: 00705f10 ?AddToEnvMaps@srLightManager@sr@@AAEXPAVEnvMap@Elemental@@@Z
void srLightManager::AddToEnvMaps(Elemental::EnvMap* map) { m_envMaps.Add(map); }

// Copies where all parts of the map lie in the light maps into the lists, which are faster than the places by id.
// FUNCTION: 00706140 ?FillMapPlaces@srLightManager@sr@@QAEXXZ
void srLightManager::FillMapPlaces()
{
    Vec4 place;
    if (!g_physicsWorld)
        return;
    Sector* map = (Sector*)g_physicsWorld->GetMainCell().Get();
    if (!map)
        return;
    if (!map->IsA(g_sectorMapClass))
        return;
    {
        int number = 0;
        ObjectList<SimpleMesh>::Iterator* it = map->NewMapMeshIterator();
        for (SimpleMesh* mesh = it->Get(); mesh != 0; mesh = it->Get())
        {
            ++*it;
            FillPlace(((LightMapUser*)mesh)->m_page, LightingEnv::kSharedList, number, ((LightMapUser*)mesh)->m_id, place);
            number++;
        }
        if (it)
            delete it;
    }
    int count = map->GetNumSectors();
    for (int i = 0; i < count; i++)
    {
        Sector* sector = map->GetSector(i).LookUp();
        int number = 0;
        ObjectList<SimpleMesh>::Iterator* it = sector->NewMeshIterator();
        for (SimpleMesh* mesh = it->Get(); mesh != 0; mesh = it->Get())
        {
            ++*it;
            FillPlace(sector->GetIndex(), -1, number, ((LightMapUser*)mesh)->m_id, place);
            number++;
        }
        if (it)
            delete it;
    }
}

// Puts a light into all lists that it belongs to. A light of the kind 5 is deleted instead.
// FUNCTION: 007062e0 ?AddLight@srLightManager@sr@@UAEPAVLight@Elemental@@PAV34@@Z
Elemental::Light* srLightManager::AddLight(Elemental::Light* light)
{
    Generic::LockHolder guard(&m_lightLock);
    if (light->m_kind == 5)
    {
        light->Release();
        return 0;
    }
    light->UpdateLocalBounds(true);
    if (light->IsA(srLight::s_class) && (light->m_flags & Elemental::Light::kCastsShadow))
        AddShadowLight(light);
    if (light->m_kind == Elemental::Light::kProjector)
        CreateVolumeShape();
    if (light->m_flags & Elemental::Light::kFlickers)
        AddFlickeringLight(light);
    if (light->CanDrawShadow())
        AddShaftLight(light);
    if (light->HasShaftPicture())
    {
        for (int i = 0; i < 2; ++i)
        {
            if (!m_arePicturesUsed[i])
            {
                int target = i + kFirstPictureTarget;
                if (g_renderTargetManager->GetTexture(target))
                {
                    if (target)
                    {
                        light->m_unknown264 = target;
                        m_arePicturesUsed[i] = true;
                        AddPictureLight(light);
                    }
                    break;
                }
            }
        }
    }
    m_lights.Add(light);
    if (light->m_flags & Elemental::Light::kUnknown10000)
        AddRecord(light, 0, 0, 0, 0);
    if (light->m_flags & Elemental::Light::kHasMasks)
        FindMasks(light);
    return light;
}

// FUNCTION: 00706540 ?SetPageMask@srLightManager@sr@@UAEXPAVBaseTexture@Elemental@@H@Z
void srLightManager::SetPageMask(Elemental::BaseTexture* texture, int page)
{
    if (page >= m_masks.GetSize())
        m_masks.Resize(page + 1);
    m_masks[page] = texture;
}

// Puts the map into the list and returns it.
// FUNCTION: 00706690 ?AddEnvMap@srLightManager@sr@@UAEPAVNode@@PAV3@@Z
Node* srLightManager::AddEnvMap(Node* map)
{
    AddToEnvMaps((Elemental::EnvMap*)map);
    return map;
}

// Gives the shaders everything about the light on a thing. A part of the map that is lit by baked light alone only gets its place
// in the light map.
// FUNCTION: 007073a0 ?ApplyLighting@srLightManager@sr@@UAEXPAVSnapshot@Elemental@@PAVElement@4@PAVParameterScope@4@@Z
void srLightManager::ApplyLighting(Elemental::Snapshot* snapshot, Elemental::Element* element, Elemental::ParameterScope* scope)
{
    int number = element->m_lightRecord;
    if (!(number & kNoLightRecord) && !IsUnknown2C0() && !HasOwnConstants(number))
    {
        Adept::CountedLockGuard guard(&m_recordLock);
        if (m_records[number & 0xffff].Has(9) && m_records[number & 0xffff].m_parent != -1 && snapshot->m_lightPlaceIndex != -1 &&
            snapshot->m_lightPlaceId != 0 && m_records[number & 0xffff].Has(2) && m_records[number & 0xffff].Has(5))
        {
            Vec4 place;
            GetPlace(snapshot->m_lightPage, snapshot->m_lightPlaceList, snapshot->m_lightPlaceIndex, snapshot->m_lightPlaceId, place);
            scope->AddVector4(snapshot, kLightMapPlaceNumber, place);
            return;
        }
    }
    if (PrepareLights(snapshot, element, scope))
    {
        SortLights(snapshot, &snapshot->m_lights->m_lights, snapshot->m_lights->m_count, element, snapshot->m_lights->m_maxLights,
                   snapshot->m_lights->m_harmonics.m_values[0], true);
        AddLightConstants(snapshot, element, scope, snapshot->m_lights, true);
    }
}

// FUNCTION: 00707560 ?SetPageTexture@srLightManager@sr@@QAEXPAVBaseTexture@Elemental@@H@Z
void srLightManager::SetPageTexture(Elemental::BaseTexture* texture, int page)
{
    m_textures.GrowTo(page);
    m_textures[page] = texture;
}

// Lets go of the baked lighting: open requests, pictures, masks and the lighting itself.
// FUNCTION: 007076b0 ?DropLighting@srLightManager@sr@@QAEXXZ
void srLightManager::DropLighting()
{
    m_requests.Clear();
    LightingEnv* lighting = m_lighting.LookUp();
    if (lighting)
        lighting->Release();
    m_lighting = 0;
    m_textures.Clear();
    m_unknownDC.Clear();
    m_substitute.Clear();
    m_masks.Clear();
    m_unknownEC.Clear();
}

// Loads the baked lighting of a level and starts loading its textures.
// ORIGINAL BUG: when the file cannot be loaded, the number of pages is still read, through a null pointer.
// FUNCTION: 00707850 ?LoadLighting@srLightManager@sr@@UAEXABUResourceId@@@Z
void srLightManager::LoadLighting(const ResourceId& id)
{
    DropLighting();
    m_lightingId = id;
    if (id == g_noResource)
        return;
    ErrorList errors;
    LightingEnv* lighting = (LightingEnv*)CreateFromFileInBackground(id, &errors, (HandlePool)4, LightingEnv::s_class);
    m_lighting = lighting;
    int count = lighting->GetNumPages();
    m_textures.Resize(count);
    m_unknownDC.Resize(count);
    for (int i = 0; i < count; ++i)
    {
        m_unknownDC[i] = true;
        m_textures[i].Clear();
        NodeReference<Elemental::BaseTexture>* place = &m_textures[i];
        const ResourceId& id = lighting->m_pages[i].m_texture;
        IO::LoadShared(id, 0, this, place, Elemental::OnTextureLoaded, &m_requests);
    }
    m_masks.ResizeReferences(count);
    m_unknownEC.Resize(count);
    for (int i = 0; i < count; ++i)
    {
        m_unknownEC[i] = true;
        m_masks[i].Clear();
        NodeReference<Elemental::BaseTexture>* place = &m_masks[i];
        const ResourceId& id = lighting->m_pages[i].m_otherTexture;
        IO::LoadShared(id, 0, this, place, Elemental::OnTextureLoaded, &m_requests);
    }
}

// Deletes all lights and pictures of the surroundings and the baked lighting.
// FUNCTION: 007095f0 ?Clear@srLightManager@sr@@UAEXXZ
void srLightManager::Clear()
{
    DropLighting();
    m_lightingId = g_noResource;
    for (;;)
    {
        {
            Generic::LockHolder guard(&m_lightLock);
            if (m_lights.GetCount() == 0)
                break;
        }
        RemoveLight(m_lights[0]);
    }
    while (m_envMaps.GetCount() > 0)
        RemoveEnvMap(m_envMaps[0]);
    if (m_pictureMaterial)
        m_pictureMaterial->Release();
    m_pictureMaterial = 0;
    m_volumeShape.Clear();
}

// FUNCTION: 00709710 ?SetProbes@srLightManager@sr@@QAEXABULightProbeTree@2@@Z
void srLightManager::SetProbes(const LightProbeTree& probes)
{
    LightingEnv* lighting = m_lighting.LookUp();
    if (lighting)
        lighting->m_probes = probes;
}

// Draws the pictures that projectors throw and that change all the time.
// FUNCTION: 00709df0 ?DrawProjectorPictures@srLightManager@sr@@UAEXPAVSnapshot@Elemental@@@Z
void srLightManager::DrawProjectorPictures(Elemental::Snapshot* snapshot)
{
    if (GetNumPictureLights())
    {
        for (int i = 0; i < GetNumPictureLights(); i++)
        {
            Elemental::Light* light = GetPictureLight(i);
            DrawProjectorPicture(snapshot, light, light->m_texture.Get());
        }
    }
}

// Enters the name of a light into a channel of the mask of a page, which is made when it does not exist yet.
// FUNCTION: 0070a710 ?SetPageLight@srLightManager@sr@@UAEXPAVLight@Elemental@@HH@Z
void srLightManager::SetPageLight(Elemental::Light* light, int page, int channel)
{
    LightingEnv* lighting = m_lighting.LookUp();
    if (page >= lighting->m_pages.GetSize())
        lighting->m_pages.Resize(page + 1);
    Array<LightMapPage>& pages = lighting->m_pages;
    if (channel >= pages[page].m_lightNames.GetSize())
    {
        pages[page].m_lightNames.Resize(channel + 1);
        pages[page].m_lights.Resize(channel + 1);
    }
    pages[page].m_lightNames[channel] = light->m_name;
    lighting->SetLight(light, page, channel, true);
}

// FUNCTION: 0070aaf0 ?SetPageScale@srLightManager@sr@@QAEXHABUVec4@@@Z
void srLightManager::SetPageScale(int page, const Vec4& scale)
{
    LightingEnv* lighting = m_lighting.LookUp();
    if (lighting)
    {
        lighting->m_pages.GrowTo(page);
        lighting->m_pages[page].m_scale = scale;
    }
}

// Adds the light to the harmonics, as strongly as it shines on the element.
// FUNCTION: 006fb9c0 ?AddToHarmonics@LightList@sr@@QAEXPAVLight@Elemental@@PAVElement@4@M@Z
void LightList::AddToHarmonics(Elemental::Light* light, Elemental::Element* element, float strength)
{
    light->AddTo(m_harmonics.m_values[0], *element, strength);
}

// Adds the color that the light has at the element to the light from all sides.
// FUNCTION: 006fcea0 ?AddAmbient@LightList@sr@@QAEXPAVLight@Elemental@@PAVElement@4@@Z
void LightList::AddAmbient(Elemental::Light* light, Elemental::Element* element)
{
    Sum(&m_ambient, &m_ambient, &light->GetColorAt(*element));
}

// Puts a light at the end of the second list.
// FUNCTION: 006fe770 ?AddOther@LightList@sr@@QAEXPAVLight@Elemental@@@Z
void LightList::AddOther(Elemental::Light* light)
{
    m_otherLights.GrowTo(m_otherCount);
    m_otherLights[m_otherCount] = light;
    m_otherCount++;
}

// Puts a light with its strength at the end of the list.
// FUNCTION: 00701360 ?Add@LightList@sr@@QAEXPAVLight@Elemental@@M@Z
void LightList::Add(Elemental::Light* light, float strength)
{
    m_lights.GrowTo(m_count);
    m_lights[m_count].m_light = light;
    m_lights[m_count].m_strength = strength;
    m_count++;
}

// Finds the brightest lights for an element and moves them to the front of the list, numSorted of them.
// addsRest: the lights behind them go into the harmonics.
// FUNCTION: 00701750 ?SortLights@srLightManager@sr@@AAEXPAVSnapshot@Elemental@@PAV?$HeapArray@UWeightedLight@sr@@$E?g_lightHeapReference@@3UHeapReference@@A@@HPAVElement@4@HPAM_N@Z
void srLightManager::SortLights(Elemental::Snapshot* snapshot, HeapArray<WeightedLight, g_lightHeapReference>* lights, int count,
                                Elemental::Element* element, int numSorted, float* harmonics, bool addsRest)
{
    if (count <= 1)
        return;
    snapshot->m_lightStrengths.GrowTo(count - 1);
    if (snapshot->m_lights->m_unknownDF)
    {
        for (int i = 0; i < count; i++)
            snapshot->m_lightStrengths[i] = (*lights)[i].m_light->GetBrightnessAgain(element, false);
    }
    else
    {
        for (int i = 0; i < count; i++)
            snapshot->m_lightStrengths[i] = (*lights)[i].m_light->GetBrightness(element, false);
    }
    int end = numSorted + 1 < count ? numSorted + 1 : count;
    for (int i = 0; i < end - 1; i++)
    {
        int brightest = i;
        for (int j = i + 1; j < count; j++)
        {
            if (snapshot->m_lightStrengths[j] > snapshot->m_lightStrengths[brightest])
                brightest = j;
        }
        if (i != brightest)
        {
            WeightedLight other = (*lights)[i];
            (*lights)[i] = (*lights)[brightest];
            (*lights)[brightest] = other;
            Swap(snapshot->m_lightStrengths[i], snapshot->m_lightStrengths[brightest]);
        }
    }
    if (addsRest)
    {
        for (int i = numSorted; i < count; i++)
            (*lights)[i].m_light->AddTo(harmonics, *element, (*lights)[i].m_strength);
    }
}

// Everything about the light that the record of the thing knows: the baked light at its place and the lights that shine on it. A thing
// that belongs to another one is lit like that one.
// FUNCTION: 00701a80 ?CollectLights@srLightManager@sr@@QAE_NPAVElement@Elemental@@HPAULightList@2@@Z
bool srLightManager::CollectLights(Elemental::Element* element, int unknown, LightList* list)
{
    memset(list, 0, sizeof(LightList));
    if (!element)
        return false;
    int number = element->m_lightRecord;
    Adept::CountedLockGuard guard(&m_recordLock);
    Elemental::Element* litElement = element;
    if (IsAttached(number))
    {
        number = m_records[number].m_parent;
        LightRecord* record = &m_records[number];
        Elemental::Element* parent = record->m_element.Get();
        if (parent)
            litElement = parent;
    }
    list->m_ambient = (const Vec4&)Color::Zero();
    list->m_modelLight = 0;
    list->m_unknown20 = Vec4::NoWeights();
    list->m_unknown30 = GetNoColor();
    list->m_unknown40 = GetNoColor();
    list->m_maxLights = 0x7fffffff;
    list->m_maxMasks = 0;
    list->m_count = 0;
    list->m_otherCount = 0;
    list->m_projector = 0;
    memset(&list->m_harmonics, 0, sizeof(SphericalHarmonics));
    if (IsLightRecord(number))
    {
        LightRecord* record = &m_records[number];
        LightingEnv* lighting = m_lighting.Get();
        if (lighting)
        {
            __declspec(align(16)) SphericalHarmonics harmonics;
            MainLight mainLight;
            lighting->GetLightAt(record->m_place, &harmonics, &mainLight, 0);
            D3DXSHAdd(list->m_harmonics.m_values[0], 3, list->m_harmonics.m_values[0], harmonics.m_values[0]);
            D3DXSHAdd(list->m_harmonics.m_values[1], 3, list->m_harmonics.m_values[1], harmonics.m_values[1]);
            D3DXSHAdd(list->m_harmonics.m_values[2], 3, list->m_harmonics.m_values[2], harmonics.m_values[2]);
        }
        int count = record->GetNumLinks(m_frame);
        for (int i = 0; i < count; i++)
        {
            Elemental::Light* light = (Elemental::Light*)m_records[record->GetLink(i) & 0xffff].m_element.LookUp();
            if (light && !(light->m_flags & 0x40000))
            {
                switch (light->m_kind)
                {
                case 1:
                case 2:
                case 3:
                case 4:
                    list->Add(light, 1.0f);
                    break;
                case 0:
                    list->AddAmbient(light, litElement);
                    break;
                }
            }
        }
    }
    return true;
}

// FUNCTION: 00709810 ??4LightRecord@sr@@QAEAAU01@ABU01@@Z
LightRecord& LightRecord::operator=(const LightRecord& other)
{
    m_flags = other.m_flags;
    m_harmonics = other.m_harmonics;
    m_mainLight = other.m_mainLight;
    m_element = other.m_element;
    m_parent = other.m_parent;
    m_nextFree = other.m_nextFree;
    m_links.m_links = other.m_links.m_links;
    m_links.m_count = other.m_links.m_count;
    m_frame = other.m_frame;
    m_moveFrame = other.m_moveFrame;
    m_offset = other.m_offset;
    m_place = other.m_place;
    m_envMap = other.m_envMap;
    m_unknownCC = other.m_unknownCC;
    m_shadowPicture = other.m_shadowPicture;
    m_cell = other.m_cell;
    m_lastCell = other.m_lastCell;
    m_fixedLinks.m_links = other.m_fixedLinks.m_links;
    m_fixedLinks.m_count = other.m_fixedLinks.m_count;
    m_isPlaceNew = other.m_isPlaceNew;
    return *this;
}

// Takes over the visible sectors from the file.
// FUNCTION: 00708a30 ?ResetVisibleSectors@Sector@sr@@QAEXXZ
void Sector::ResetVisibleSectors() { m_visibleSectors = m_visibleInFile; }

// These four do nothing.
// FUNCTION: 0070bc40 ?SaveState@srLightManager@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srLightManager::SaveState(IO::Stream* stream, ErrorList* errors) {}

// FUNCTION: 0070bc50 ?PrepareForLoadState@srLightManager@sr@@UAEXXZ
void srLightManager::PrepareForLoadState() {}

// FUNCTION: 0070bc60 ?LoadState@srLightManager@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srLightManager::LoadState(IO::Stream* stream, ErrorList* errors) {}

// FUNCTION: 0070bc70 ?FinishLoadState@srLightManager@sr@@UAEXXZ
void srLightManager::FinishLoadState() {}

// FUNCTION: 0070bc80 ?GetShadowTexture@srLightManager@sr@@UAEPAVBaseTexture@Elemental@@XZ
Elemental::BaseTexture* srLightManager::GetShadowTexture() { return g_renderTargetManager->GetTexture(0x27); }

// FUNCTION: 0070bc90 ?AddLightOfKind@srLightManager@sr@@UAEPAVLight@Elemental@@H@Z
Elemental::Light* srLightManager::AddLightOfKind(int kind) { return AddLightOfKind2(kind, false); }

// FUNCTION: 0070bcb0 ?GetUnknown2CC@srLightManager@sr@@UAEPAVLight@Elemental@@XZ
Elemental::Light* srLightManager::GetUnknown2CC() { return m_unknown2CC; }

// FUNCTION: 0070bcc0 ?SetUnknown2C8@srLightManager@sr@@UAEXM@Z
void srLightManager::SetUnknown2C8(float value) { m_unknown2C8 = value; }

// FUNCTION: 0070bce0 ?GetUnknown04@srLightManager@sr@@UAEPAUMatrix4x4@@XZ
Matrix4x4* srLightManager::GetUnknown04() { return m_unknown04.GetData(); }

// FUNCTION: 0070bcf0 ?GetUnknown0C@srLightManager@sr@@UAEPAUVec4@@XZ
Vec4* srLightManager::GetUnknown0C() { return m_unknown0C.GetData(); }

// FUNCTION: 0070bd00 ?GetNumLights@srLightManager@sr@@UAEHXZ
int srLightManager::GetNumLights() { return m_lights.GetCount(); }

// FUNCTION: 0070bd10 ?GetNumEnvMaps@srLightManager@sr@@UAEHXZ
int srLightManager::GetNumEnvMaps() { return m_envMaps.GetCount(); }

// FUNCTION: 0070bd20 ?GetNumShadowLights@srLightManager@sr@@UAEHXZ
int srLightManager::GetNumShadowLights() { return m_shadowLights.GetCount(); }

// FUNCTION: 0070bd30 ?GetNumFlickeringLights@srLightManager@sr@@UAEHXZ
int srLightManager::GetNumFlickeringLights() { return m_flickeringLights.GetCount(); }

// FUNCTION: 0070bd40 ?GetNumPictureLights@srLightManager@sr@@UAEHXZ
int srLightManager::GetNumPictureLights() { return m_pictureLights.GetCount(); }

// FUNCTION: 0070bd50 ?GetNumShaftLights@srLightManager@sr@@UAEHXZ
int srLightManager::GetNumShaftLights() { return m_shaftLights.GetCount(); }

// FUNCTION: 0070bd60 ?GetEnvMap@srLightManager@sr@@UAEPAVEnvMap@Elemental@@H@Z
Elemental::EnvMap* srLightManager::GetEnvMap(int number) { return m_envMaps[number]; }

// 0 when it was not made yet.
// FUNCTION: 0070bd70 ?GetVolumeShape@srLightManager@sr@@UAEPAVAtom@Elemental@@XZ
Elemental::Atom* srLightManager::GetVolumeShape() { return m_volumeShape.Get(); }

// FUNCTION: 0070bdc0 ??1srLightManager@sr@@UAE@XZ
srLightManager::~srLightManager() { Clear(); }

// Creates the one light manager.
// FUNCTION: 0070c190 ?CreateInstance@srLightManager@sr@@SAXXZ
void srLightManager::CreateInstance() { g_srLightManager = new srLightManager; }
}

// INLINE: 0070c220 ??_GsrLightManager@sr@@UAEPAXI@Z

// Copies of inline functions that stand among these in the exe.
// INLINE: 006fb9a0 ??4WeightedLight@sr@@QAEAAU01@ABU01@@Z
// INLINE: 006fba40 ?IsUnknown2C0@srLightManager@sr@@QBE_NXZ
// INLINE: 006fba50 ?GetName@Sector@sr@@QBEABVSharedWString@@XZ
// INLINE: 006fbbe0 ??A?$Array@ULightMapPage@sr@@@@QAEAAULightMapPage@sr@@H@Z
// INLINE: 006fbe00 ?_Isnil@?$_Tree@V?$_Tmap_traits@IULineTest@sr@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIULineTest@sr@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@IULineTest@sr@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIULineTest@sr@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 006fbe20 ?_Rmost@?$_Tree@V?$_Tmap_traits@IULineTest@sr@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIULineTest@sr@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@IULineTest@sr@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIULineTest@sr@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 006fbe30 ?_Root@?$_Tree@V?$_Tmap_traits@IULineTest@sr@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIULineTest@sr@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@IULineTest@sr@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIULineTest@sr@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 006fbe80 ?_Color@?$_Tree@V?$_Tmap_traits@IULineTest@sr@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIULineTest@sr@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@IULineTest@sr@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIULineTest@sr@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 006fbe90 ?_Lrotate@?$_Tree@V?$_Tmap_traits@IULineTest@sr@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIULineTest@sr@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@IULineTest@sr@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIULineTest@sr@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 006fbee0 ?_Max@?$_Tree@V?$_Tmap_traits@IULineTest@sr@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIULineTest@sr@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@IULineTest@sr@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIULineTest@sr@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 006fbf00 ?_Min@?$_Tree@V?$_Tmap_traits@IULineTest@sr@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIULineTest@sr@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@IULineTest@sr@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIULineTest@sr@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 006fbf20 ?_Rrotate@?$_Tree@V?$_Tmap_traits@IULineTest@sr@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIULineTest@sr@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@IULineTest@sr@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIULineTest@sr@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 006fbfe0 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@IULineTest@sr@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIULineTest@sr@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 006fd0d0 ?HideSector@Sector@sr@@QAEXI@Z
// INLINE: 006fd100 ?GetSector@Sector@sr@@QBEABV?$ObjectHandle@VSector@sr@@@@H@Z
// INLINE: 006fda10 ??1LightRecord@sr@@QAE@XZ
// INLINE: 006fdad0 ?_Erase@?$_Tree@V?$_Tmap_traits@IULineTest@sr@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIULineTest@sr@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@IULineTest@sr@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIULineTest@sr@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 006fdc10 ?GrowTo@?$Array@PAVLight@Elemental@@@@QAEXH@Z
// INLINE: 006fdcb0 ?Resize@?$HeapArray@I$E?g_lightHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INLINE: 006fdd40 ?GrowTo@?$HeapArray@I$E?g_lightHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INLINE: 006fdf70 ?Resize@?$HeapArray@_N$E?g_lightHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INLINE: 006fe110 ?Resize@?$HeapArray@UWeightedLight@sr@@$E?g_lightHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INLINE: 006fe430 ?SetSize@?$HeapArray@ULightProbeCell@sr@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INLINE: 006fe4a0 ?SetSize@?$HeapArray@UVec3@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INLINE: 006fe510 ?SetSize@?$HeapArray@USphericalHarmonics@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INLINE: 006fe580 ?SetSize@?$HeapArray@UMainLight@sr@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INLINE: 007008d0 ??_ELightRecord@sr@@QAEPAXI@Z
// INLINE: 007009b0 ?clear@?$_Tree@V?$_Tmap_traits@IULineTest@sr@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIULineTest@sr@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 007009f0 ?allocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@IULineTest@sr@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIULineTest@sr@@@std@@@@$0A@@std@@@std@@@@QAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@IULineTest@sr@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIULineTest@sr@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 00700a50 ?Resize@?$Array@V?$ObjectHandle@VLight@Elemental@@@@@@QAEXH@Z
// INLINE: 00700b00 ?GrowTo@?$HeapArray@UWeightedLight@sr@@$E?g_lightHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INLINE: 00700ea0 ?Assign@?$HeapArray@ULightProbeCell@sr@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@QAEXPBULightProbeCell@sr@@H@Z
// INLINE: 00700fa0 ?Assign@?$HeapArray@UVec3@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@QAEXPBUVec3@@H@Z
// INLINE: 00701040 ?Assign@?$HeapArray@USphericalHarmonics@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@QAEXPBUSphericalHarmonics@@H@Z
// INLINE: 007010d0 ?Assign@?$HeapArray@UMainLight@sr@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@QAEXPBUMainLight@sr@@H@Z
// INLINE: 00701230 ?Assign@?$Array@UVec4@@@@QAEXPBUVec4@@H@Z
// INLINE: 00704c80 ??1?$HeapArray@ULightRecord@sr@@$E?g_lightHeapReference@@3UHeapReference@@A@@QAE@XZ
// INLINE: 00704cd0 ??1LightManagerEntry@sr@@QAE@XZ
// INLINE: 00704d10 ?erase@?$_Tree@V?$_Tmap_traits@IULineTest@sr@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIULineTest@sr@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 00704fc0 ?_Buynode@?$_Tree@V?$_Tmap_traits@IULineTest@sr@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIULineTest@sr@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@IULineTest@sr@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIULineTest@sr@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 00705030 ??Eiterator@?$_Tree@V?$_Tmap_traits@IULineTest@sr@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIULineTest@sr@@@std@@@@$0A@@std@@@std@@QAE?AV012@H@Z
// INLINE: 00705050 ?CopyFrom@?$HeapArray@ULightProbeCell@sr@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@QAEXPBV1@@Z
// INLINE: 00705170 ?CopyFrom@?$HeapArray@UVec3@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@QAEXPBV1@@Z
// INLINE: 00705220 ?CopyFrom@?$HeapArray@USphericalHarmonics@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@QAEXPBV1@@Z
// INLINE: 007052c0 ?CopyFrom@?$HeapArray@UMainLight@sr@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@QAEXPBV1@@Z
// INLINE: 00705390 ?Resize@?$HeapArray@V?$NodeReference@VBaseTexture@Elemental@@@@$E?g_lightHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INLINE: 007054a0 ?GrowTo@?$HeapArray@V?$NodeReference@VBaseTexture@Elemental@@@@$E?g_lightHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INLINE: 00705800 ??0LightMapPage@sr@@QAE@XZ
// INLINE: 00705830 ??1LightMapPage@sr@@QAE@XZ
// INLINE: 007059f0 ?CopyFrom@?$Array@UVec4@@@@QAEXPBV1@@Z
// INLINE: 00707eb0 ??4?$HeapArray@ULightProbeCell@sr@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@QAEAAV0@ABV0@@Z
// INLINE: 00707fd0 ??4?$HeapArray@UVec3@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@QAEAAV0@ABV0@@Z
// INLINE: 00708090 ??4?$HeapArray@USphericalHarmonics@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@QAEAAV0@ABV0@@Z
// INLINE: 00708140 ??4?$HeapArray@UMainLight@sr@@$E?g_shadowrunHeapReference@@3UHeapReference@@A@@QAEAAV0@ABV0@@Z
// INLINE: 00708220 ??_ELightManagerEntry@sr@@QAEPAXI@Z
// INLINE: 00708290 ?erase@?$_Tree@V?$_Tmap_traits@IULineTest@sr@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIULineTest@sr@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 00708350 ?_Init@?$_Tree@V?$_Tmap_traits@IULineTest@sr@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIULineTest@sr@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 00708440 ??_ELightMapPage@sr@@QAEPAXI@Z
// INLINE: 007084a0 ??4?$Array@UVec4@@@@QAEAAV0@ABV0@@Z
// INLINE: 00709770 ??1?$Array@ULightManagerEntry@sr@@@@QAE@XZ
// INLINE: 00709aa0 ??1?$ArrayList@ULightManagerEntry@sr@@@@QAE@XZ
// INLINE: 00709ef0 ??4LightMapPage@sr@@QAEAAU01@ABU01@@Z
// INLINE: 0070a3a0 ?Resize@?$Array@ULightMapPage@sr@@@@QAEXH@Z
// INLINE: 0070a4b0 ?GrowTo@?$Array@ULightMapPage@sr@@@@QAEXH@Z
// INLINE: 006fe3a0 ?Resize@?$HeapArray@M$E?g_elementalHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INLINE: 00700bc0 ?GrowTo@?$HeapArray@M$E?g_elementalHeapReference@@3UHeapReference@@A@@QAEXH@Z
