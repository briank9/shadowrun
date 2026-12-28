// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalStyle.cpp - the name is ours, the exe does not give the original one away.
// The class Style, and drawing with the passes of a shader. The functions are at 0x00562810-0x00564bc1 in the exe.
// Not here:
//   0x005640f0  Save: our version calls the step to the next mode, the exe has it in the loop itself
#include "ElementalStyle.h"
#include "DirectXEffect.h"
#include "ElementalRenderTargets.h"
#include "ElementalShader.h"
#include "ElementalTextures.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "ResourceCache.h"
#include "Stream.h"

extern DirectX::Device* g_rasterizer;                                  // 0x01279be8  the same as DirectX::g_device

namespace Elemental
{
NodeClassData* Style::s_class;

static const unsigned short s_versions[] = { 0, 1, 0 };                // 0x00f28724

// FUNCTION: 00562810 ?UnregisterClass@Style@Elemental@@SAXXZ
void Style::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00562840 ?AddShapeStatistics@Style@Elemental@@UAEXPAUShapeStatistics@2@@Z
void Style::AddShapeStatistics(ShapeStatistics* statistics) {}

// Ends what StartTriangles began.
// FUNCTION: 00562860 ?EndTriangles@Elemental@@YAXPAVDrawCommand@1@@Z
void EndTriangles(DrawCommand* command) { DirectX::g_device->EndVertices(); }

// Gets the effect of the shader ready for one pass and returns the pass. isNew: another effect or pass was in use before.
// FUNCTION: 00562db0 ?StartPass@Elemental@@YAPBUShaderPass@1@PAVDrawCommand@1@HPA_N@Z
const ShaderPass* StartPass(DrawCommand* command, int bucket, bool* isNew)
{
    Shader* shader = command->m_shader;
    DirectX::Effect* effect = shader->m_effect;
    const ShaderPass* pass = shader->m_shaderPasses[bucket];
    *isNew = DirectX::StartEffect(effect, pass);
    return pass;
}

// Gives the effect all values. A caller may bring values and textures of its own; both lists of a pair end with 0.
// Nothing uses the last argument.
// FUNCTION: 00562de0 ?ApplyValues@Elemental@@YA_NPAVSnapshot@1@PAVDrawCommand@1@PBUShaderPass@1@HPAPAVParameter@1@PAPBQBXPBHPAPAVBaseTexture@1@H@Z
bool ApplyValues(Snapshot* snapshot, DrawCommand* command, const ShaderPass* pass, int bucket, Parameter** parameters,
                 const void* const** values, const int* textureNumbers, BaseTexture** textures, int unknown)
{
    DirectX::Effect* effect = command->m_shader->m_effect;
    if (parameters && values)
    {
        while (*parameters)
        {
            if (*values)
                (*parameters)->Apply(snapshot, effect, pass, *values);
            ++parameters;
            ++values;
        }
    }
    else
    {
        command->ApplyParameters(snapshot, effect, pass, bucket);
        ArrayList<Shader::TextureSlot>& slots = command->m_shader->m_textureSlots;
        for (int i = 0; i < slots.GetCount(); ++i)
            command->m_textures[i]->BindToShader(effect, slots[i].m_place);
    }
    for (; textureNumbers && textures && *textures; ++textureNumbers, ++textures)
    {
        const Shader::TextureSlot* slot = command->m_shader->FindTexture(*textureNumbers);
        if (slot)
            (*textures)->BindToShader(effect, slot->m_place);
    }
    return true;
}

// Takes all textures out of the effect.
// FUNCTION: 00562ed0 ?RemoveTextures@Elemental@@YAXPAVDrawCommand@1@@Z
void RemoveTextures(DrawCommand* command)
{
    Shader* shader = command->m_shader;
    DirectX::Effect* effect = shader->m_effect;
    for (int i = 0; i < shader->m_textureSlots.GetCount(); ++i)
        DirectX::SetEffectTexture(effect, shader->m_textureSlots[i].m_place, 0);
}

// Everything that a simple pass needs before the drawing. One of the values of the drawing step says which step of the pass
// it is.
// FUNCTION: 00562f10 ?StartSimplePass@Elemental@@YAXPAVSnapshot@1@_NPAVDrawCommand@1@PBUShaderPass@1@PAVEffect@DirectX@@@Z
void StartSimplePass(Snapshot* snapshot, bool isNew, DrawCommand* command, const ShaderPass* pass, DirectX::Effect* effect)
{
    int* step = 0;
    Parameter* parameter = command->Find(snapshot, kEffectStep);
    parameter->GetAddress(snapshot, &step);
    if (*step != g_currentEffectPass && g_currentEffectPass != -1)
    {
        DirectX::EndEffectPass(effect);
        isNew = true;
    }
    bool isChanged = ApplyValues(snapshot, command, pass, 0, 0, 0, 0, 0, 0);
    if (isNew)
        DirectX::BeginEffectPass(effect, *step);
    else if (isChanged)
        DirectX::CommitEffectChanges(effect);
    g_currentEffectPass = *step;
}

// The same for one step of the others. hasMoreSteps: there is more than one step.
// FUNCTION: 00563000 ?StartStep@Elemental@@YAXPAVSnapshot@1@H_N1PAVEffect@DirectX@@PBUShaderPass@1@HPAPAVParameter@1@PAPBQBXPBHPAPAVBaseTexture@1@PAVDrawCommand@1@H@Z
void StartStep(Snapshot* snapshot, int step, bool isNew, bool hasMoreSteps, DirectX::Effect* effect, const ShaderPass* pass, int bucket,
               Parameter** parameters, const void* const** values, const int* textureNumbers, BaseTexture** textures,
               DrawCommand* command, int unknown)
{
    RenderTargetManager* targets = g_renderTargetManager;
    if (hasMoreSteps && (step > 0 || !isNew))
        DirectX::EndEffectPass(effect);
    targets->SetTarget(snapshot, pass->m_steps[step].m_target, 2);
    bool isChanged = ApplyValues(snapshot, command, pass, bucket, parameters, values, textureNumbers, textures, unknown);
    if (isNew || hasMoreSteps)
        DirectX::BeginEffectPass(effect, step);
    else if (isChanged)
        DirectX::CommitEffectChanges(effect);
}

// Without the numbers of corner points.
// FUNCTION: 005630b0 ?DrawVertices@Elemental@@YAXPAVSnapshot@1@_NPAVDrawCommand@1@PBUShaderPass@1@HHHH@Z
void DrawVertices(Snapshot* snapshot, bool isNew, DrawCommand* command, const ShaderPass* pass, int bucket, int type,
                  int firstVertex, int count)
{
    DirectX::Device* rasterizer = g_rasterizer;
    DirectX::Effect* effect = command->m_shader->m_effect;
    if (pass->m_isSimple)
    {
        StartSimplePass(snapshot, isNew, command, pass, effect);
        rasterizer->DrawVertices(type, firstVertex, count);
        return;
    }
    g_currentEffectPass = -1;
    for (int i = 0; i < g_numEffectPasses; ++i)
    {
        StartStep(snapshot, i, isNew, g_numEffectPasses > 1, effect, pass, bucket, 0, 0, 0, 0, command, count);
        rasterizer->DrawVertices(type, firstVertex, count);
    }
}

// Draws triangles by the numbers of their corner points, once for each step of the pass, with values and textures of the caller.
// A simple pass does not use those.
// FUNCTION: 00563180 ?DrawTrianglesWithValues@Elemental@@YAXPAVSnapshot@1@_NPAVDrawCommand@1@PBUShaderPass@1@HPAPAVParameter@1@PAPBQBXPBHPAPAVBaseTexture@1@HHHHH@Z
void DrawTrianglesWithValues(Snapshot* snapshot, bool isNew, DrawCommand* command, const ShaderPass* pass, int bucket,
                             Parameter** parameters, const void* const** values, const int* textureNumbers, BaseTexture** textures,
                             int type, int firstVertex, int numVertices, int firstIndex, int numIndices)
{
    DirectX::Device* rasterizer = g_rasterizer;
    DirectX::Effect* effect = command->m_shader->m_effect;
    if (pass->m_isSimple)
    {
        StartSimplePass(snapshot, isNew, command, pass, effect);
        rasterizer->DrawTriangles(type, firstVertex, numVertices, firstIndex, numIndices);
        return;
    }
    g_currentEffectPass = -1;
    for (int i = 0; i < g_numEffectPasses; ++i)
    {
        StartStep(snapshot, i, isNew, g_numEffectPasses > 1, effect, pass, bucket, parameters, values, textureNumbers, textures,
                  command, numIndices);
        rasterizer->DrawTriangles(type, firstVertex, numVertices, firstIndex, numIndices);
    }
}

// The same with the values of the drawing step only.
// FUNCTION: 00563280 ?DrawTriangles@Elemental@@YAXPAVSnapshot@1@_NPAVDrawCommand@1@PBUShaderPass@1@HW4PrimitiveType@1@HHHH@Z
void DrawTriangles(Snapshot* snapshot, bool isNew, DrawCommand* command, const ShaderPass* pass, int bucket, PrimitiveType type,
                   int firstVertex, int numVertices, int firstIndex, int numIndices)
{
    DrawTrianglesWithValues(snapshot, isNew, command, pass, bucket, 0, 0, 0, 0, type, firstVertex,
                            numVertices, firstIndex, numIndices);
}

// Nothing in the exe calls this one and the next.
// ORIGINAL BUG: when the pass is not simple, both of them prepare everything and then draw nothing.
// FUNCTION: 005632d0 ?DrawUnknown2C@Elemental@@YAXPAVSnapshot@1@_NPAVDrawCommand@1@PBUShaderPass@1@HHH@Z
void DrawUnknown2C(Snapshot* snapshot, bool isNew, DrawCommand* command, const ShaderPass* pass, int bucket, int type, int count)
{
    DirectX::Device* rasterizer = g_rasterizer;
    DirectX::Effect* effect = command->m_shader->m_effect;
    if (pass->m_isSimple)
    {
        StartSimplePass(snapshot, isNew, command, pass, effect);
        rasterizer->Vf2C(type, 0, count);
    }
    else
    {
        g_currentEffectPass = -1;
        for (int i = 0; i < g_numEffectPasses; ++i)
            StartStep(snapshot, i, isNew, g_numEffectPasses > 1, effect, pass, bucket, 0, 0, 0, 0, command, count);
    }
}

// Draws with a shader: with the short setup once, otherwise once for each pass of the shader; the drawing itself is virtual function
// 45 of the rasterizer.
// FUNCTION: 00563380 ?DrawUnknown2D@Elemental@@YAXPAVSnapshot@1@_NPAVDrawCommand@1@PBUShaderPass@1@HHH@Z
void DrawUnknown2D(Snapshot* snapshot, bool isNew, DrawCommand* command, const ShaderPass* pass, int bucket, int type, int count)
{
    DirectX::Device* rasterizer = g_rasterizer;
    DirectX::Effect* effect = command->m_shader->m_effect;
    if (pass->m_isSimple)
    {
        StartSimplePass(snapshot, isNew, command, pass, effect);
        rasterizer->Vf2D(type, 0, 0, count);
    }
    else
    {
        g_currentEffectPass = -1;
        for (int i = 0; i < g_numEffectPasses; ++i)
            StartStep(snapshot, i, isNew, g_numEffectPasses > 1, effect, pass, bucket, 0, 0, 0, 0, command, count);
    }
}

// The corner points stand in normal memory.
// FUNCTION: 00563430 ?DrawFromMemory@Elemental@@YAXPAVSnapshot@1@_NPAVDrawCommand@1@PBUShaderPass@1@HHIPBXH@Z
void DrawFromMemory(Snapshot* snapshot, bool isNew, DrawCommand* command, const ShaderPass* pass, int bucket, int type,
                    unsigned count, const void* vertices, int vertexSize)
{
    DirectX::Device* rasterizer = g_rasterizer;
    DirectX::Effect* effect = command->m_shader->m_effect;
    if (pass->m_isSimple)
    {
        StartSimplePass(snapshot, isNew, command, pass, effect);
        rasterizer->DrawFromMemory(type, count, vertices, vertexSize);
        return;
    }
    g_currentEffectPass = -1;
    for (int i = 0; i < g_numEffectPasses; ++i)
    {
        StartStep(snapshot, i, isNew, g_numEffectPasses > 1, effect, pass, bucket, 0, 0, 0, 0, command, count);
        rasterizer->DrawFromMemory(type, count, vertices, vertexSize);
    }
}

// ORIGINAL BUG: when the pass is simple, the call draws from the place where the caller wants to find the memory, and the
// caller gets nothing. Of several steps only the first one is drawn.
// FUNCTION: 00563510 ?StartTriangles@Elemental@@YAXPAVSnapshot@1@_NPAVDrawCommand@1@PBUShaderPass@1@HW4PrimitiveType@1@HPAPAXH@Z
void StartTriangles(Snapshot* snapshot, bool isNew, DrawCommand* command, const ShaderPass* pass, int bucket, PrimitiveType type,
                    int numVertices, void** memory, int vertexSize)
{
    DirectX::Effect* effect = command->m_shader->m_effect;
    DirectX::Device* rasterizer = g_rasterizer;
    if (pass->m_isSimple)
    {
        StartSimplePass(snapshot, isNew, command, pass, effect);
        rasterizer->DrawFromMemory(type, (unsigned)numVertices / 3, memory, vertexSize);
        return;
    }
    g_currentEffectPass = -1;
    StartStep(snapshot, 0, isNew, false, effect, pass, bucket, 0, 0, 0, 0, command, numVertices);
    rasterizer->BeginVertices(type, numVertices, vertexSize, memory);
}

// The modes stand in the file one after the other, each behind its number.
// FUNCTION: 00564510 ?Load@Style@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Style::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    IO::Cachable::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    stream->ReadBytes(&m_vertexDeclarationId, sizeof(m_vertexDeclarationId));
    if (m_vertexDeclarationId != g_noResource)
        m_vertexDeclaration = (VertexDeclaration*)IO::GetCachable(m_vertexDeclarationId, errors);
    int count;
    stream->ReadBytes(&count, sizeof(count));
    for (int i = 0; i < count; ++i)
    {
        int number;
        stream->ReadBytes(&number, sizeof(number));
        Mode* mode = (Mode*)CreateFromStream(stream, errors, (HandlePool)4, Mode::s_class);
        if (errors->HasErrors())
            return;
        ObjectHandle<Mode> handle(*mode);
        mode->m_number = number;
        m_modes[number] = handle;
    }
}

// FUNCTION: 00564880 ??0Style@Elemental@@QAE@PAVClassData@@@Z
Style::Style(ClassData* classData) : IO::Cachable(classData) {}

// Deletes the modes too.
// FUNCTION: 00564910 ??1Style@Elemental@@UAE@XZ
Style::~Style()
{
    for (ModeTable::Iterator mode(&m_modes); !mode.IsAtEnd(); ++mode)
        mode.GetMode().LookUp()->Release();
}

// FUNCTION: 00564a70 ?Create@Style@Elemental@@SAPAXW4HandlePool@@@Z
void* Style::Create(HandlePool pool) { return new (pool) Style(s_class); }

// FUNCTION: 00564aa0 ?RegisterClass@Style@Elemental@@SAXXZ
void Style::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::Style", IO::Cachable::s_class, kClassGroupElemental, 26, 2, s_versions, Create);
}

// Runs when the file is there. The object goes into the cache, and into the reference that waits for it.
// FUNCTION: 00564600 ?OnStyleLoaded@Elemental@@YAHPAUFinishedRequest@IO@@@Z
int OnStyleLoaded(IO::FinishedRequest* request)
{
    IO::LoadRequest* loaded = request->m_request;
    IO::Resource* resource = (IO::Resource*)loaded->m_stream;
    const ResourceId& id = resource->GetResourceId();
    IO::ResourceCache::Iterator place(IO::g_resourceCache, id);
    Style* object;
    if (!place.IsAtEnd())
    {
        object = (Style*)place.GetReference().Get();
    }
    else
    {
        ErrorList errors;
        object = (Style*)CreateFromStream(resource, &errors, (HandlePool)4, Style::s_class);
        if (errors.HasErrors())
        {
            errors.Print();
            if (Assert_Message(L"%S : failed load, check spew log", resource->GetName()))
                __debugbreak();
        }
        IO::g_resourceCache->Set(resource->GetResourceId(), object);
    }
    loaded = request->m_request;
    if (loaded->GetReference() && loaded->GetReference()->m_value == 0)
        loaded->GetReference()->Assign(object);
    request->Release();
    return 0;
}
}
// INSTANTIATE: template class std::map<int, ObjectHandle<Elemental::Mode>, std::less<int>, HeapAllocator<std::pair<const int, ObjectHandle<Elemental::Mode> > > >;
// INLINE: 00562890 ?size@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@QBEIXZ
// INLINE: 005628a0 ??0?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@QAE@XZ
// INLINE: 00562900 ?_Color@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00562910 ??0?$pair@Viterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@_N@std@@QAE@ABViterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@1@AB_N@Z
// INLINE: 00562a10 ?_Left@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 00562a20 ??A?$ArrayList@UTextureSlot@Shader@Elemental@@@@QAEAAUTextureSlot@Shader@Elemental@@H@Z
// INLINE: 00562a50 ?GetSize@ModeTable@Elemental@@QBEHXZ
// INLINE: 00562a90 ??4?$ObjectHandle@VElement@Elemental@@@@QAEAAV0@PBVElement@Elemental@@@Z
// INLINE: 00562ab0 ?IsAtEnd@Iterator@ModeTable@Elemental@@QBE_NXZ
// INLINE: 00562b10 ??0iterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@QAE@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00562b20 ?_Rmost@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 00562b30 ?deallocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@@@QAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 00562b60 ?_Min@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 00562b80 ??9const_iterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 00562ba0 ?_Erase@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00562be0 ?_Max@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 00562c10 ?construct@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@@@QAEXPAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@ABQAU234@@Z
// INLINE: 00562c30 ?_Dec@const_iterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 00562c90 ??0ResourceId@@QAE@ABU0@@Z
// INLINE: 00563660 ?begin@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@XZ
// INLINE: 00563670 ?end@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@XZ
// INLINE: 00563680 ??Diterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@QBEAAU?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@2@XZ
// INLINE: 005636a0 ??0?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@QAE@ABHABV?$ObjectHandle@VMode@Elemental@@@@@Z
// INLINE: 005636c0 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 00563710 ?clear@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 00563740 ?_Lrotate@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00563790 ?_Rrotate@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00563800 ??Fconst_iterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 00563810 ?allocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@@@QAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 00563860 ??0_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@QAE@PAU012@00ABU?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@2@D@Z
// INLINE: 005638f0 ?lower_bound@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABH@Z
// INLINE: 00563920 ??Econst_iterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 00563940 ??Fiterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 00563950 ?_Buynode@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 005639c0 ?_Buynode@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@2@PAU342@00ABU?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@2@D@Z
// INLINE: 00563a30 ??Eiterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 00563a40 ?_Init@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 00563a70 ?_Insert@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@IAE?AViterator@12@_NPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@2@ABU?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@2@@Z
// INLINE: 00563c60 ?erase@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 00563f10 ??Eiterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@QAE?AV012@H@Z
// INLINE: 00563f40 ??0?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@QAE@ABU?$less@H@1@ABV?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@@Z
// INLINE: 00563f70 ?insert@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@_N@2@ABU?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@2@@Z
// INLINE: 00564030 ?erase@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 00564220 ?insert@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@ABU?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@2@@Z
// INLINE: 00564390 ?_Tidy@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 005643d0 ??A?$map@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@@std@@QAEAAV?$ObjectHandle@VMode@Elemental@@@@ABH@Z
// INLINE: 00564440 ??1?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 005644a0 ??1?$map@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@@std@@QAE@XZ
// INLINE: 005644e0 ??0?$map@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@@std@@QAE@XZ
// INLINE: 00564810 ??0ModeTable@Elemental@@QAE@XZ
// INLINE: 00564840 ??1ModeTable@Elemental@@QAE@XZ
