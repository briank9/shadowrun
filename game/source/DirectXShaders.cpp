// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DirectXShaders.cpp - the name is ours, the exe does not give the original one away.
// The functions of the class Rasterizer for shaders and effects, and how effects are compiled. They are at
// 0x00536b40-0x0053897f in the exe.
#include "Direct3DTools.h"
#include "DirectXEffect.h"
#include "DirectXTables.h"
#include "DirectXVertexLayout.h"
#include "File.h"
#include "SharedWString.h"
#include "Stream.h"
#include "FPStateSaver.h"

extern int   g_numShadowPictures;                                      // 0x01101278
extern int   g_shadowPictureSize;                                      // 0x0110127c
extern float g_hdrRange;                                               // 0x01101288

namespace DirectX
{
VertexShader*    g_vertexShader;
PixelShader*     g_pixelShader;
VertexLayout*    g_vertexLayout;
ShaderConstants* g_shaderConstants;

// The effects that the last calls of BeginEffect, BeginEffectPass and SetEffectTechnique were for. Nobody reads them.
extern Effect* g_begunEffect;                                          // 0x0127983c
extern Effect* g_begunPassEffect;                                      // 0x01279840
extern Effect* g_techniqueEffect;                                      // 0x01279844
extern void*   g_technique;                                            // 0x01279848

enum { kNoValidation = 2, kKeepState = 0x100 };                        // how an effect is compiled; the names are guesses

// The size of the text in front of an included file: the folder that the file stands in.
enum { kFolderSize = 0x100 };
enum { kReadsInOrder = 0x8000000 };                                    // an attribute for opening a file

// Finds the files that a shader includes.
class EffectIncludeManager
{
public:
    // INLINE: 00537890 ??0EffectIncludeManager@DirectX@@QAE@ABVSharedString@@@Z
    EffectIncludeManager(const SharedString& folder) { m_folder = folder; }

    // The parent is the text of the file that includes this one, or 0.
    virtual int __stdcall Open(int kind, const char* name, const void* parent, const void** data, unsigned* size);
    virtual int __stdcall Close(const void* data);

private:
    SharedString m_folder;                                             // +0x04
};

// Returns the name of the best vertex shader version of the graphics card; "vs_1_1" when asked to for a card without vertex shaders.
// FUNCTION: 00536b40 ?GetVertexShaderVersion@Rasterizer@DirectX@@UAEPBD_N@Z
const char* Rasterizer::GetVertexShaderVersion(bool atLeast1)
{
    if (atLeast1 && !SupportsShader(kVertexShader))
        return "vs_1_1";
    Direct3DDevice* device = m_device;
    if (device == 0)
        return 0;
    return D3DXGetVertexShaderProfile(device);
}

// Returns the name of the best pixel shader version of the graphics card; "ps_1_1" when asked to for a card without pixel shaders.
// FUNCTION: 00536b80 ?GetPixelShaderVersion@Rasterizer@DirectX@@UAEPBD_N@Z
const char* Rasterizer::GetPixelShaderVersion(bool atLeast1)
{
    if (atLeast1 && !SupportsShader(kPixelShader))
        return "ps_1_1";
    if (m_device == 0)
        return 0;
    return D3DXGetPixelShaderProfile(m_device);
}

// Lets go of the pool through which effects share their parameters. Always returns 0.
// FUNCTION: 00536bc0 ?ReleaseEffectPool@Rasterizer@DirectX@@UAEHXZ
int Rasterizer::ReleaseEffectPool()
{
    if (m_effectPool)
        m_effectPool->Release();
    m_effectPool = 0;
    return 0;
}

// Begins to draw with a shader effect (Direct3D Begin) and remembers it as the active one.
// FUNCTION: 00536be0 ?BeginEffect@DirectX@@YAIPAVEffect@1@@Z
unsigned BeginEffect(Effect* effect)
{
    unsigned numPasses = 0;
    effect->Begin(&numPasses, g_rasterizer->GetEffectFlags());
    g_begunEffect = effect;
    return numPasses;
}

// Creates a vertex shader (Direct3D CreateVertexShader).
// FUNCTION: 00536c20 ?CreateVertexShader@Rasterizer@DirectX@@UAEHHPBXPAPAVVertexShader@2@H@Z
int Rasterizer::CreateVertexShader(int unknown1, const void* code, VertexShader** shader, int unknown2)
{
    return m_device->CreateVertexShader(code, shader);
}

// Lets go of a vertex shader; takes it out of use first when it is the active one.
// FUNCTION: 00536c40 ?ReleaseVertexShader@Rasterizer@DirectX@@UAEHPAVVertexShader@2@@Z
int Rasterizer::ReleaseVertexShader(VertexShader* shader)
{
    if (shader == g_vertexShader)
        SetVertexShader(0);
    return shader->Release();
}

// Chooses the vertex shader to draw with (Direct3D SetVertexShader).
// FUNCTION: 00536c70 ?SetVertexShader@Rasterizer@DirectX@@UAEHPAVVertexShader@2@@Z
int Rasterizer::SetVertexShader(VertexShader* shader)
{
    g_vertexShader = shader;
    return m_device->SetVertexShader(shader);
}

// Sets number constants of the vertex shader (Direct3D SetVertexShaderConstantF).
// FUNCTION: 00536c90 ?SetVertexShaderConstants@Rasterizer@DirectX@@UAEHHPBMH@Z
int Rasterizer::SetVertexShaderConstants(int first, const float* values, int count)
{
    return m_device->SetVertexShaderConstants(first, values, count);
}

// Creates a pixel shader (Direct3D CreatePixelShader).
// FUNCTION: 00536cb0 ?CreatePixelShader@Rasterizer@DirectX@@UAEHPBXPAPAVPixelShader@2@@Z
int Rasterizer::CreatePixelShader(const void* code, PixelShader** shader) { return m_device->CreatePixelShader(code, shader); }

// Lets go of a pixel shader; takes it out of use first when it is the active one.
// FUNCTION: 00536cd0 ?ReleasePixelShader@Rasterizer@DirectX@@UAEHPAVPixelShader@2@@Z
int Rasterizer::ReleasePixelShader(PixelShader* shader)
{
    if (g_pixelShader == shader)
        SetPixelShader(0);
    return shader->Release();
}

// Chooses the pixel shader to draw with (Direct3D SetPixelShader).
// FUNCTION: 00536d00 ?SetPixelShader@Rasterizer@DirectX@@UAEHPAVPixelShader@2@@Z
int Rasterizer::SetPixelShader(PixelShader* shader)
{
    g_pixelShader = shader;
    return m_device->SetPixelShader(shader);
}

// Sets number constants of the pixel shader (Direct3D SetPixelShaderConstantF).
// FUNCTION: 00536d20 ?SetPixelShaderConstants@Rasterizer@DirectX@@UAEHHPBMH@Z
int Rasterizer::SetPixelShaderConstants(int first, const float* values, int count)
{
    return m_device->SetPixelShaderConstants(first, values, count);
}

// Lets go of a vertex format; takes it out of use first when it is the active one.
// FUNCTION: 00536d40 ?ReleaseVertexLayout@Rasterizer@DirectX@@UAEHPAVVertexLayout@2@@Z
int Rasterizer::ReleaseVertexLayout(VertexLayout* layout)
{
    if (layout == g_vertexLayout)
        SetVertexLayout(0);
    return layout->Release();
}

// Chooses the vertex format to draw with (Direct3D SetVertexDeclaration).
// FUNCTION: 00536d70 ?SetVertexLayout@Rasterizer@DirectX@@UAEHPAVVertexLayout@2@@Z
int Rasterizer::SetVertexLayout(VertexLayout* layout)
{
    g_vertexLayout = layout;
    return m_device->SetVertexLayout(layout);
}

// Makes an effect from compiled code, with the shared pool. Texts of errors are thrown away; the caller sees only the result.
// FUNCTION: 00536ec0 ?CreateEffect@Rasterizer@DirectX@@UAEHPBXIKPAPAVEffect@2@@Z
int Rasterizer::CreateEffect(const void* code, unsigned size, unsigned long flags, Effect** effect)
{
    *effect = 0;
    flags |= kKeepState;
    DriverObject* errors = 0;
    FPStateSaver state(true, false);
    int result = D3DXCreateEffect(m_device, code, size, 0, 0, flags, m_effectPool, effect, &errors);
    if (errors)
        errors->Release();
    return result;
}

// Releases an effect (shader program); protects the settings of the floating point unit during the call.
// FUNCTION: 00536f70 ?ReleaseEffect@Rasterizer@DirectX@@UAEHPAVEffect@2@@Z
int Rasterizer::ReleaseEffect(Effect* effect)
{
    FPStateSaver state(true, false);
    return effect->Release();
}

// The text of the file has the name of its folder in front.
// FUNCTION: 00536fd0 ?Close@EffectIncludeManager@DirectX@@UAGHPBX@Z
int __stdcall EffectIncludeManager::Close(const void* data)
{
    char* memory = (char*)data - kFolderSize;
    if (memory)
        delete memory;
    return 0;
}

// Finds a technique of an effect; protects the settings of the floating point unit during the call.
// FUNCTION: 00536ff0 ?GetTechnique@DirectX@@YAPAXPAVEffect@1@I@Z
void* GetTechnique(Effect* effect, unsigned index)
{
    FPStateSaver state(false, true);
    return effect->FindTechnique(index);
}

// Returns the next usable technique of an effect; protects the settings of the floating point unit during the call.
// FUNCTION: 00537050 ?FindNextValidTechnique@DirectX@@YAPAXPAVEffect@1@PAX@Z
void* FindNextValidTechnique(Effect* effect, void* technique)
{
    FPStateSaver state(true, true);
    void* next;
    effect->FindNextValidTechnique(technique, &next);
    return next;
}

// Returns whether the graphics card can run a technique of an effect; protects the settings of the floating point unit during the
// call.
// FUNCTION: 005370c0 ?IsTechniqueValid@DirectX@@YA_NPAVEffect@1@PAX@Z
bool IsTechniqueValid(Effect* effect, void* technique)
{
    FPStateSaver state(true, true);
    return effect->ValidateTechnique(technique) == 0;
}

// Sends changed shader values of an effect to the graphics card; protects the settings of the floating point unit during the call.
// FUNCTION: 00537130 ?CommitEffectChanges@DirectX@@YAHPAVEffect@1@@Z
int CommitEffectChanges(Effect* effect)
{
    FPStateSaver state(true, true);
    return effect->CommitChanges();
}

// Ends the use of an effect and clears its global mark; protects the settings of the floating point unit during the call.
// FUNCTION: 00537190 ?EndEffect@DirectX@@YAHPAVEffect@1@@Z
int EndEffect(Effect* effect)
{
    FPStateSaver state(false, true);
    int result = effect->End();
    g_begunEffect = 0;
    return result;
}

// Begins a pass of an effect and notes the effect as the active one; protects the settings of the floating point unit during the call.
// FUNCTION: 00537200 ?BeginEffectPass@DirectX@@YAHPAVEffect@1@H@Z
int BeginEffectPass(Effect* effect, int pass)
{
    FPStateSaver state(true, true);
    int result = effect->BeginPass(pass);
    g_begunPassEffect = effect;
    return result;
}

// Ends the pass of an effect and clears the notes about the active effect; protects the settings of the floating point unit during the
// call.
// FUNCTION: 00537270 ?EndEffectPass@DirectX@@YAHPAVEffect@1@@Z
int EndEffectPass(Effect* effect)
{
    FPStateSaver state(false, true);
    int result = effect->EndPass();
    g_begunPassEffect = 0;
    g_currentEffectPass = -1;
    return result;
}

// Chooses the technique of an effect and notes both; protects the settings of the floating point unit during the call.
// FUNCTION: 005372e0 ?SetEffectTechnique@DirectX@@YAHPAVEffect@1@PAX@Z
int SetEffectTechnique(Effect* effect, void* technique)
{
    FPStateSaver state(false, true);
    int result = effect->SetTechnique(technique);
    g_technique = technique;
    g_techniqueEffect = effect;
    return result;
}

// Gives a texture to an effect; protects the settings of the floating point unit during the call.
// FUNCTION: 00537350 ?SetEffectTexture@DirectX@@YAHPAVEffect@1@PAX1@Z
int SetEffectTexture(Effect* effect, void* place, void* texture)
{
    FPStateSaver state(false, true);
    return effect->SetTexture(place, texture);
}

// Creates a vertex format on the graphics card (Direct3D CreateVertexDeclaration).
// FUNCTION: 005373c0 ?CreateVertexLayout@Rasterizer@DirectX@@UAEHPAUVertexFormat@2@PAPAVVertexLayout@2@@Z
int Rasterizer::CreateVertexLayout(VertexFormat* format, VertexLayout** layout)
{
    return m_device->CreateVertexLayout(format->m_elements.GetData(), layout);
}

// Compares only the first number of the version.
// FUNCTION: 00537620 ?SupportsVersion@Rasterizer@DirectX@@UAE_NABVSharedString@@@Z
bool Rasterizer::SupportsVersion(const SharedString& version)
{
    if (strnlen(version.GetText(), 0x7fffffff) < 6)
        return false;
    SharedString wanted(version);
    wanted.MakeOwn();
    wanted.ToLower();
    const char* best;
    switch (wanted.GetText()[0])
    {
    case 'v':
        best = GetVertexShaderVersion(true);
        break;
    case 'p':
        best = GetPixelShaderVersion(true);
        break;
    default:
        return false;
    }
    if (!(wanted != best))
        return true;
    if (wanted.GetText()[3] <= best[3])
        return true;
    return false;
}

// Loads a file that a shader includes. The path is relative to the file that includes it.
// FUNCTION: 005378f0 ?Open@EffectIncludeManager@DirectX@@UAGHHPBDPBXPAPBXPAI@Z
int __stdcall EffectIncludeManager::Open(int kind, const char* name, const void* parent, const void** data, unsigned* size)
{
    IO::File file;
    SharedString path;
    if (parent != 0)
    {
        SharedString parentFolder;
        parentFolder = (const char*)parent - kFolderSize;
        path.Assign(parentFolder + name);
    }
    else
    {
        path = name;
    }
    path = path.GetShortPath();
    SharedString folder(path);
    folder.MakeOwn();
    folder.TrimToFolder();
    file.Open(FromUtf8(path), kFileRead, 1, kFileOpenExisting, kReadsInOrder, 0);
    int length = file.GetRemaining();
    char* memory = new char[length + kFolderSize];
    memset(memory, 0, kFolderSize);
    unsigned folderLength = strnlen(folder.GetText(), 0x7fffffff);
    memcpy_s(memory, kFolderSize, folder.GetText(), folderLength);
    file.ReadBytes(memory + kFolderSize, length);
    *data = memory + kFolderSize;
    *size = length;
    return 0;
}

// Compiles a shader effect from its source file, with settings for the detailed, simple or fast version.
// FUNCTION: 00537c20 ?CompileEffect@Rasterizer@DirectX@@UAEHPBDK0PAPAVDriverObject@2@HH@Z
int Rasterizer::CompileEffect(const char* file, unsigned long flags, const char* unknown, DriverObject** code, int detail, int unknown2)
{
    ShaderConstant constants[2];
    constants[0].m_name = 0;
    constants[0].m_value = 0;
    constants[1].m_name = 0;
    constants[1].m_value = 0;
    if (detail == 0)
    {
        constants[0].m_name = "DO_DETAILED_SHADER";
        constants[0].m_value = "1";
    }
    else if (detail == 1)
    {
        constants[0].m_name = "DO_SIMPLE_SHADER";
        constants[0].m_value = "1";
    }
    else if (detail == 2)
    {
        constants[0].m_name = "DO_FAST_SHADER";
        constants[0].m_value = "1";
    }
    unsigned long fastFlags = flags | kKeepState;
    unsigned long safeFlags = fastFlags;
    fastFlags |= kNoValidation;
    EffectCompiler* compiler = 0;
    SharedString folder(file);
    folder.MakeOwn();
    folder.TrimToFolder();
    EffectIncludeManager includes(folder);
    FPStateSaver state(true, false);
    DriverObject* errors;
    int result = D3DXCreateEffectCompilerFromFileA(file, constants, &includes, fastFlags, &compiler, &errors);
    if (errors)
        errors->Release();
    if (result < 0)
    {
        if (compiler)
        {
            compiler->Release();
            compiler = 0;
        }
        fastFlags = safeFlags;
        result = D3DXCreateEffectCompilerFromFileA(file, constants, &includes, fastFlags, &compiler, &errors);
        if (errors)
            errors->Release();
        if (result < 0)
        {
            if (compiler)
                compiler->Release();
            return result;
        }
    }
    if (compiler)
    {
        FPStateSaver innerState(true, false);
        result = compiler->CompileEffect(fastFlags, unknown, code);
        if (result < 0)
        {
            if (*code)
                (*code)->Release();
            result = compiler->CompileEffect(safeFlags, unknown, code);
        }
        compiler->Release();
    }
    return result;
}

// The list in the form that the compiler of Direct3D wants, with an empty entry at the end.
// FUNCTION: 00537f20 ?GetShaderConstants@DirectX@@YAXPAV?$Array@UShaderConstant@DirectX@@@@@Z
void GetShaderConstants(Array<ShaderConstant>* list)
{
    if (!g_shaderConstants)
    {
        list->Resize(0);
        return;
    }
    list->Resize(g_shaderConstants->size() + 1);
    memset(list->GetData(), 0, list->GetNumBytes());
    int i = 0;
    ShaderConstants::iterator end = g_shaderConstants->end();
    for (ShaderConstants::iterator place = g_shaderConstants->begin(); place != end; ++place)
    {
        (*list)[i].m_name = place->first.GetText();
        (*list)[i].m_value = place->second.GetText();
        ++i;
    }
}

// Sets a constant that all shaders are compiled with, when the shader manager exists.
// FUNCTION: 005386b0 ?SetShaderConstant@DirectX@@YAXABVSharedString@@0@Z
void SetShaderConstant(const SharedString& name, const SharedString& value)
{
    if (g_shaderConstants)
        g_shaderConstants->Set(name, value);
}

// Sets the constants for shaders: number and size of the shadow pictures and the range of bright colours.
// FUNCTION: 005386d0 ?SetUpShaderConstants@DirectX@@YAXXZ
void SetUpShaderConstants()
{
    SharedString count;
    SharedString size;
    SharedString range;
    Format(count, "%d", g_numShadowPictures);
    Format(size, "%d", g_shadowPictureSize);
    Format(range, "float2(%f, %f)", g_hdrRange, 1.0 / g_hdrRange);
    SetShaderConstant("SHADOW_BUFFER_COUNT", count);
    SetShaderConstant("SHADOW_BUFFER_SIZE", size);
    SetShaderConstant("HDR_RANGE", range);
}
}

// Copies of inline functions that stand among these in the exe.
// INLINE: 00536e50 ??M@YA_NABVSharedString@@0@Z
// INLINE: 00536e20 ??0?$pair@Viterator@?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@_N@std@@QAE@ABViterator@?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@1@AB_N@Z
// INLINE: 00537420 ?end@?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@XZ
// INLINE: 00537450 ??R?$less@VSharedString@@@std@@QBE_NABVSharedString@@0@Z
// INLINE: 005374b0 ?_Lbound@?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@IBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@2@ABVSharedString@@@Z
// INLINE: 00537520 ?_Dec@const_iterator@?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 00537580 ?Resize@?$Array@UShaderConstant@DirectX@@@@QAEXH@Z
// INLINE: 00537790 ??1EffectIncludeManager@DirectX@@QAE@XZ
// INLINE: 005377d0 ?begin@?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@XZ
// INLINE: 005377e0 ?lower_bound@?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABVSharedString@@@Z
// INLINE: 00537800 ??0?$pair@$$CBVSharedString@@V1@@std@@QAE@ABVSharedString@@0@Z
// INLINE: 00537850 ??0?$pair@$$CBVSharedString@@V1@@std@@QAE@ABU01@@Z
// INLINE: 00537ec0 ??0_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@QAE@PAU012@00ABU?$pair@$$CBVSharedString@@V1@@2@D@Z
// INLINE: 00538070 ?_Buynode@?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@2@PAU342@00ABU?$pair@$$CBVSharedString@@V1@@2@D@Z
// INLINE: 005380e0 ?_Insert@?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@IAE?AViterator@12@_NPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@2@ABU?$pair@$$CBVSharedString@@V1@@2@@Z
// INLINE: 005382d0 ?insert@?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@_N@2@ABU?$pair@$$CBVSharedString@@V1@@2@@Z
// INLINE: 005383e0 ?insert@?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@ABU?$pair@$$CBVSharedString@@V1@@2@@Z
// INLINE: 00538580 ??A?$map@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@@std@@QAEAAVSharedString@@ABV2@@Z
// INLINE: 00538660 ?Set@?$LookupMap@VSharedString@@V1@@@QAEXABVSharedString@@0@Z
