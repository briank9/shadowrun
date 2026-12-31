// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalSnapshot.cpp - the name is ours, the exe does not give the original one away.
// The store for all that is collected to draw one frame: drawing steps, the groups of values for them and the values themselves. The
// lists are as long as the frames before needed them; what does not fit is left out of the picture, and Clear makes the list longer for
// the next frame. The functions are at 0x005556d0-0x0055ce30 in the exe, the copies of the list functions stand among them.
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
#include "Direct3D.h"
#include "DirectXRasterizer.h"
#include "ElementalBaseTexture.h"
#include "ElementalCamera.h"
#include "ElementalCameraState.h"
#include "ElementalConfig.h"
#include "ElementalElement.h"
#include "ElementalLight.h"
#include "ElementalLightManager.h"
#include "ElementalPointMemoryUsers.h"
#include "ElementalPrimitive.h"
#include "ElementalRasterizer.h"
#include "ElementalShader.h"
#include "ElementalShaderBall.h"
#include "ElementalSnapshot.h"
#include "ElementalTonemap.h"
#include "GameClock.h"
#include "SrLightList.h"
#include <math.h>
#include <string.h>

extern int g_firstMapTexture;                                          // 0x01101284
extern const float g_smallestAngle;                                    // 0x00f1e408  0.0001
extern int g_numStandardTextures;                                      // 0x01101268
extern int g_shadowPictureSize;                                        // 0x0110127c

extern "C" Matrix4x4* __stdcall D3DXMatrixPerspectiveLH(Matrix4x4* out, float width, float height, float nearDistance, float farDistance);   // 0x00a3c018
extern "C" Matrix4x4* __stdcall D3DXMatrixOrthoLH(Matrix4x4* out, float width, float height, float nearDistance, float farDistance);   // 0x00a3c024
extern "C" Matrix4x4* __stdcall D3DXMatrixMultiply(Matrix4x4* out, const Matrix4x4* a, const Matrix4x4* b);   // 0x00a3c04e
extern "C" Matrix4x4* __stdcall D3DXMatrixTranspose(Matrix4x4* out, const Matrix4x4* in);   // 0x00a3c048

// The functions of the lists. The exe has them once for each kind of entry.
// INLINE: 005517a0 ?Resize@?$HeapArray@UParameterIndex@Elemental@@$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAEXHH@Z
// INLINE: 00551a70 ?SetCount@?$HeapArrayList@UParameterIndex@Elemental@@$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INLINE: 00554fb0 ??A?$HeapArray@UMatrix4x4@@$E?g_lightHeapReference@@3UHeapReference@@A@@QAEAAUMatrix4x4@@H@Z
// INLINE: 00555160 ??8?$_Const_iterator@$0A@@?$list@IV?$HeapAllocator@I@@@std@@QBE_NABV012@@Z
// INLINE: 00555270 ?_Prevnode@?$list@IV?$HeapAllocator@I@@@std@@KAAAPAU_Node@?$_List_nod@IV?$HeapAllocator@I@@@2@PAU342@@Z
// INLINE: 00555280 ?_Myval@?$list@IV?$HeapAllocator@I@@@std@@KAAAIPAU_Node@?$_List_nod@IV?$HeapAllocator@I@@@2@@Z
// INLINE: 00555390 ??9?$_Const_iterator@$0A@@?$list@IV?$HeapAllocator@I@@@std@@QBE_NABV012@@Z
// INLINE: 00555c50 ??1?$HeapArray@M$E?g_elementalHeapReference@@3UHeapReference@@A@@QAE@XZ
// INLINE: 00555c80 ??1?$HeapArray@VDrawCommand@Elemental@@$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAE@XZ
// INLINE: 00555cc0 ??1?$HeapArray@VParameterScope@Elemental@@$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAE@XZ
// INLINE: 00555cf0 ??1?$HeapArray@UNumberedEntry@Elemental@@$E?g_gameHeapReference@@3UHeapReference@@A@@QAE@XZ
// INLINE: 00555d10 ??1?$HeapArray@UValueBlock@Elemental@@$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAE@XZ
// INLINE: 00555d30 ??1?$HeapArray@VParameter@Elemental@@$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAE@XZ
// INLINE: 00555d50 ??1?$HeapArray@UParameterIndex@Elemental@@$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAE@XZ
// INLINE: 00555d90 ??1?$HeapArray@UDepthItem@Elemental@@$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAE@XZ
// INLINE: 00555dc0 ??1?$HeapArray@UMatrix4x4@@$E?g_lightHeapReference@@3UHeapReference@@A@@QAE@XZ
// INLINE: 00555df0 ??1?$HeapArray@UVec4@@$E?g_lightHeapReference@@3UHeapReference@@A@@QAE@XZ
// INLINE: 00555e20 ??1?$HeapArray@PAVDrawBucket@Elemental@@$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAE@XZ
// INLINE: 00555e50 ??1?$HeapArray@P6A_NPAVSnapshot@Elemental@@_N@Z$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAE@XZ
// INLINE: 00555fd0 ?deallocate@?$HeapAllocator@U_Node@?$_List_nod@IV?$HeapAllocator@I@@@std@@@@QAEXPAU_Node@?$_List_nod@IV?$HeapAllocator@I@@@std@@I@Z
// INLINE: 00556290 ?Resize@?$HeapArray@VParameterScope@Elemental@@$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INLINE: 00556360 ?Resize@?$HeapArray@VParameterScope@Elemental@@$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAEXHH@Z
// INLINE: 00556440 ?Resize@?$HeapArray@UNumberedEntry@Elemental@@$E?g_gameHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INLINE: 005564f0 ?Resize@?$HeapArray@UNumberedEntry@Elemental@@$E?g_gameHeapReference@@3UHeapReference@@A@@QAEXHH@Z
// INLINE: 005565a0 ?Resize@?$HeapArray@UValueBlock@Elemental@@$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INLINE: 00556650 ?Resize@?$HeapArray@UValueBlock@Elemental@@$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAEXHH@Z
// INLINE: 00556700 ?Resize@?$HeapArray@VParameter@Elemental@@$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INLINE: 005567d0 ?Resize@?$HeapArray@VParameter@Elemental@@$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAEXHH@Z
// INLINE: 005568a0 ?Resize@?$HeapArray@UParameterIndex@Elemental@@$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INLINE: 00556940 ?Resize@?$HeapArray@UDepthItem@Elemental@@$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INLINE: 005569f0 ?Resize@?$HeapArray@UDepthItem@Elemental@@$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAEXHH@Z
// INLINE: 00556bb0 ?SetSize@?$Array@E@@QAEXH@Z
// INLINE: 00556cd0 ??1?$HeapArrayList@VDrawCommand@Elemental@@$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAE@XZ
// INLINE: 00556cf0 ??1?$HeapArrayList@VParameterScope@Elemental@@$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAE@XZ
// INLINE: 00556d10 ??1?$HeapArrayList@UNumberedEntry@Elemental@@$E?g_gameHeapReference@@3UHeapReference@@A@@QAE@XZ
// INLINE: 00556d30 ??1?$HeapArrayList@UValueBlock@Elemental@@$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAE@XZ
// INLINE: 00556d50 ??1?$HeapArrayList@VParameter@Elemental@@$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAE@XZ
// INLINE: 00556d70 ??1?$HeapArrayList@UParameterIndex@Elemental@@$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAE@XZ
// INLINE: 00556d90 ??1?$HeapArrayList@UDepthItem@Elemental@@$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAE@XZ
// INLINE: 00557500 ?SetCount@?$HeapArrayList@VParameterScope@Elemental@@$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INLINE: 00557610 ?SetCapacity@?$HeapArrayList@VParameterScope@Elemental@@$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INLINE: 00557720 ?SetCount@?$HeapArrayList@UNumberedEntry@Elemental@@$E?g_gameHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INLINE: 00557800 ?SetCapacity@?$HeapArrayList@UNumberedEntry@Elemental@@$E?g_gameHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INLINE: 005578d0 ?SetCount@?$HeapArrayList@UValueBlock@Elemental@@$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INLINE: 005579b0 ?SetCapacity@?$HeapArrayList@UValueBlock@Elemental@@$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INLINE: 00557a90 ?SetCount@?$HeapArrayList@VParameter@Elemental@@$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INLINE: 00557b90 ?SetCapacity@?$HeapArrayList@VParameter@Elemental@@$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INLINE: 00557c80 ?SetCapacity@?$HeapArrayList@UParameterIndex@Elemental@@$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INLINE: 00557d40 ?SetCount@?$HeapArrayList@UDepthItem@Elemental@@$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INLINE: 00557e30 ?SetCapacity@?$HeapArrayList@UDepthItem@Elemental@@$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INLINE: 00558180 ?Resize@?$HeapArray@VDrawCommand@Elemental@@$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INLINE: 00558250 ?Resize@?$HeapArray@VDrawCommand@Elemental@@$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAEXHH@Z
// INLINE: 00558330 ?Assign@?$Array@E@@QAEXPBEH@Z
// INLINE: 005583a0 ??_GLightList@sr@@QAEPAXI@Z
// INLINE: 00559a10 ?SetCount@?$HeapArrayList@VDrawCommand@Elemental@@$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INLINE: 00559b30 ?SetCapacity@?$HeapArrayList@VDrawCommand@Elemental@@$E?g_elementalArrayHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INLINE: 00559d90 ?CopyFrom@?$Array@E@@QAEXPBV1@@Z
// INLINE: 0055ccd0 ??4?$Array@E@@QAEAAV0@ABV0@@Z
// INLINE: 0055cd60 ??0?$Array@E@@QAE@ABV0@@Z

// INSTANTIATE: template void HeapArray<Elemental::DrawCommand, g_elementalArrayHeapReference>::Resize(int);
// INSTANTIATE: template void HeapArray<Elemental::ParameterScope, g_elementalArrayHeapReference>::Resize(int);
// INSTANTIATE: template void HeapArray<Elemental::NumberedEntry, g_gameHeapReference>::Resize(int);
// INSTANTIATE: template void HeapArray<Elemental::ValueBlock, g_elementalArrayHeapReference>::Resize(int);
// INSTANTIATE: template void HeapArray<Elemental::Parameter, g_elementalArrayHeapReference>::Resize(int);
// INSTANTIATE: template void HeapArray<Elemental::ParameterIndex, g_elementalArrayHeapReference>::Resize(int);
// INSTANTIATE: template void HeapArray<Elemental::DepthItem, g_elementalArrayHeapReference>::Resize(int);
// INSTANTIATE: template class HeapArrayList<Elemental::DrawCommand, g_elementalArrayHeapReference>;
// INSTANTIATE: template class HeapArrayList<Elemental::ParameterScope, g_elementalArrayHeapReference>;
// INSTANTIATE: template class HeapArrayList<Elemental::NumberedEntry, g_gameHeapReference>;
// INSTANTIATE: template class HeapArrayList<Elemental::ValueBlock, g_elementalArrayHeapReference>;
// INSTANTIATE: template class HeapArrayList<Elemental::Parameter, g_elementalArrayHeapReference>;
// INSTANTIATE: template class HeapArrayList<Elemental::ParameterIndex, g_elementalArrayHeapReference>;
// INSTANTIATE: template class HeapArrayList<Elemental::DepthItem, g_elementalArrayHeapReference>;

namespace Elemental
{
// INLINE: 005555c0 ?GetWhite@Elemental@@YAABUVec4@@XZ
inline const Vec4& GetWhite()
{
    static const Vec4 white(1.0f, 1.0f, 1.0f, 1.0f);                   // 0x01279af0
    return white;
}
// Returns the larger of two numbers.
// INLINE: 005554e0 ?Larger@Elemental@@YAHHH@Z
inline int Larger(int a, int b) { return a < b ? b : a; }

// Empties the group.
// FUNCTION: 005556d0 ?Vf01@ParameterScope@Elemental@@UAEXXZ
void ParameterScope::Vf01() { Init(0, 0); }

// Deletes all lists of drawing steps.
// FUNCTION: 00555740 ?DeleteBuckets@Snapshot@Elemental@@QAEXXZ
void Snapshot::DeleteBuckets()
{
    for (int i = 0; i < m_buckets.GetSize(); ++i)
        if (m_buckets[i] != 0)
            delete m_buckets[i];
}

// Lets an element draw itself when the camera sees it. What is in an element that is completely in view needs no test.
// FUNCTION: 00555780 ?DrawIfVisible@Snapshot@Elemental@@QAEXPAVElement@2@PAVParameterScope@2@@Z
void Snapshot::DrawIfVisible(Element* element, ParameterScope* scope)
{
    if (m_insideElement)
    {
        if ((element->m_flags & Element::kVisibility) != Element::kIsHidden)
            element->Draw(this, scope, 0);
    }
    else
    {
        int visibility = (element->*element->m_visibilityTest)(this);
        if (visibility != Element::kOutside)
            element->Draw(this, scope, visibility);
        m_insideElement = 0;
    }
}

// Sorts the steps of each list and gets them ready.
// FUNCTION: 005557e0 ?PrepareBuckets@Snapshot@Elemental@@UAEXXZ
void Snapshot::PrepareBuckets()
{
    for (int i = 0; i < m_buckets.GetSize(); ++i)
    {
        DrawBucket* bucket = m_buckets[i];
        bucket->Sort(this);
        bucket->PrepareCommands(this);
    }
}

// Draws one bucket after the other. Bucket 0 is only for steps that are drawn at once.
// FUNCTION: 00555820 ?Draw@Snapshot@Elemental@@UAEXXZ
void Snapshot::Draw()
{
    if (m_cameraState != 0)
        m_cameraState->Use();
    if (m_unknown1FC)
        DirectX::g_rasterizer->SetScissorRect((const DirectX::Rect*)&m_unknown200);
    int count = m_buckets.GetSize();
    for (int i = 1; i < count; i++)
    {
        DrawBucket* bucket = m_buckets[i];
        bool isEmpty = bucket->IsEmpty();
        BucketFunction* function = &m_bucketFunctions[i];
        if ((*function)(this, isEmpty) && !isEmpty)
            bucket->Draw(this);
    }
    m_bucketFunctions[g_numPassKinds](this, true);
    for (int i = 1; i < m_buckets.GetSize(); i++)
        m_buckets[i]->Clear();
}

// FUNCTION: 00555910 ?GetProjectionValues@Snapshot@Elemental@@QBEXPAM000H@Z
void Snapshot::GetProjectionValues(float* nearDistance, float* farDistance, float* angle, float* aspect, int view) const
{
    const View* v = &m_views[view];
    *nearDistance = v->m_near;
    *farDistance = v->m_far;
    *angle = v->m_angle;
    *aspect = v->m_aspect;
}

// Things that are far away are as large as near ones.
// FUNCTION: 00555950 ?SetParallelProjection@Snapshot@Elemental@@QAEXMMMMH@Z
void Snapshot::SetParallelProjection(float nearDistance, float farDistance, float width, float height, int view)
{
    View* v = &m_views[view];
    v->m_aspect = (float)((double)width / (double)height);
    v->m_angle = -1.0f;
    v->m_near = nearDistance;
    v->m_far = farDistance;
    D3DXMatrixOrthoLH(&v->m_projection, width, height, nearDistance, farDistance);
}

// The zoom counts for the views 0 and 2. Does nothing with numbers that give no picture.
// FUNCTION: 005559d0 ?SetProjection@Snapshot@Elemental@@QAEXMMABMMH@Z
void Snapshot::SetProjection(float nearDistance, float farDistance, const float& angle, float aspect, int view)
{
    if ((double)farDistance < g_epsilon || (double)angle < g_smallestAngle || (double)farDistance - nearDistance < g_epsilon)
        return;
    View* v = &m_views[view];
    v->m_aspect = aspect;
    v->m_angle = angle;
    v->m_near = nearDistance;
    v->m_far = farDistance;
    float zoom;
    if (view == 0 || view == 2)
        zoom = m_zoom;
    else
        zoom = 1.0f;
    float slope = (float)tan((float)((angle * 0.5) * zoom));
    float height = slope * nearDistance;
    float width = height / aspect;
    D3DXMatrixPerspectiveLH(&v->m_projection, (float)(height * 2.0), (float)(width * 2.0), nearDistance, farDistance);
}

// Gives each list the same new size.
// FUNCTION: 00555b00 ?ResizeBuckets@Snapshot@Elemental@@QAEXH@Z
void Snapshot::ResizeBuckets(int size)
{
    for (int i = 0; i < m_buckets.GetSize(); ++i)
        m_buckets[i]->Resize(size);
}

// One bucket for each kind of pass, and one function more, for the end.
// FUNCTION: 00556e00 ?CreateBuckets@Snapshot@Elemental@@QAEXXZ
void Snapshot::CreateBuckets()
{
    m_buckets.Resize(g_numPassKinds);
    for (int i = 0; i < m_buckets.GetSize(); ++i)
        m_buckets[i] = new (g_elementalHeapReference) DrawBucket(i);
    m_bucketFunctions.Resize(g_numPassKinds + 1);
    for (int i = 0; i < g_numPassKinds + 1; ++i)
        m_bucketFunctions[i] = DrawBucketAnyway;
    m_bucketFunctions[0] = 0;
}

// Draws the shapes that only write their depth.
// FUNCTION: 00557050 ?DrawDepthItems@Snapshot@Elemental@@QAEXXZ
void Snapshot::DrawDepthItems()
{
    int count = m_depthItems.GetCount();
    if (count != 0)
    {
        g_rasterizer->StartDepth((int)this);
        DepthItem* item = &m_depthItems[0];
        DirectX::Direct3DDevice* device = DirectX::g_rasterizer->m_device;
        device->SetVertexShaderConstants(0, item->m_view[0], 4);
        do
        {
            --count;
            DirectX::g_rasterizer->SetIndexBuffer((DirectX::Buffer*)item->m_indexBuffer, item->m_firstVertex);
            DirectX::g_rasterizer->SetVertexBuffer(0, (DirectX::Buffer*)item->m_vertexBuffer, item->m_vertexSize);
            device->SetVertexShaderConstants(4, item->m_place[0], 3);
            DirectX::g_rasterizer->DrawTriangles(item->m_type, 0, item->m_numVertices, item->m_firstIndex, item->m_numIndices);
            item++;
        } while (count != 0);
    }
}

// For each light there are eight pictures of its shadow side by side. The matrix turns the places on the screen into places in them.
// FUNCTION: 00557120 ?DrawShadows@Snapshot@Elemental@@QAEXH@Z
void Snapshot::DrawShadows(int numLights)
{
    if (m_shadowItems.GetCount() > 0)
    {
        g_rasterizer->StartShadow((int)this);
        DirectX::Direct3DDevice* device = DirectX::g_rasterizer->m_device;
        float size = (float)g_shadowPictureSize;
        const Matrix4x4 matrix(0.5f, 0.0f, 0.0f, 0.0f,
                               0.0f, -0.5f, 0.0f, 0.0f,
                               0.0f, 0.0f, 1.0f, 0.0f,
                               (float)(0.5 / (size * 8.0) + 0.5), (float)(0.5 / size + 0.5), 0.0f, 1.0f);
        Matrix4x4 toPicture;
        memcpy(&toPicture, &matrix, sizeof(Matrix4x4));
        for (int light = 0; light < numLights; light++)
        {
            Matrix4x4* matrices = &m_unknown2B0[light * 8];
            int count = m_shadowItems.GetCount();
            Vec4* values = &m_unknown2B8[light * 2];
            Matrix4x4 toPictures[8];
            for (int i = 0; i < 8; i++)
            {
                D3DXMatrixMultiply(&toPictures[i], &matrices[i], &toPicture);
                D3DXMatrixTranspose(&toPictures[i], &toPictures[i]);
            }
            device->SetVertexShaderConstants(7, &values->x, 2);
            device->SetVertexShaderConstants(9, (const float*)toPictures, 32);
            DepthItem* item = &m_shadowItems[0];
            float bias[4];
            bias[0] = 0.0001f;
            bias[1] = 4.0f;
            bias[2] = 0.0f;
            bias[3] = 0.0f;
            device->SetVertexShaderConstants(0, item->m_view[0], 4);
            device->SetPixelShaderConstants(0, bias, 1);
            while (count != 0)
            {
                --count;
                DirectX::g_rasterizer->SetIndexBuffer((DirectX::Buffer*)item->m_indexBuffer, item->m_firstVertex);
                DirectX::g_rasterizer->SetVertexBuffer(0, (DirectX::Buffer*)item->m_vertexBuffer, item->m_vertexSize);
                device->SetVertexShaderConstants(4, item->m_place[0], 3);
                DirectX::g_rasterizer->DrawTriangles(item->m_type, 0, item->m_numVertices, item->m_firstIndex, item->m_numIndices);
                item++;
            }
        }
    }
}

// FUNCTION: 00557410 ?GetTexture@Snapshot@Elemental@@QAEPAVBaseTexture@2@H@Z
BaseTexture* Snapshot::GetTexture(int number)
{
    BaseTexture* texture = m_textures.m_textures[number];
    if (texture == 0)
        texture = g_standardTextures->m_textures[number];
    return texture;
}

// Takes a new group from the store. Its outer group gives it what it does not have itself.
// FUNCTION: 005583f0 ?NewScope@Snapshot@Elemental@@QAEPAVParameterScope@2@PAV32@@Z
ParameterScope* Snapshot::NewScope(ParameterScope* outer)
{
    int index = m_scopes.GetCount();
    if (index == m_scopes.GetMinCapacity())
    {
        m_neededScopes++;
        return 0;
    }
    m_neededScopes = m_neededScopes < index ? index : m_neededScopes;
    m_scopes.SetCount(index + 1);
    ParameterScope* scope = &m_scopes[index];
    scope->Init(this, outer);
    return scope;
}

// The lights add their values when the element is lit.
// FUNCTION: 00558570 ?OpenScope@Snapshot@Elemental@@QAEPAVParameterScope@2@PAV32@PAVElement@2@_N@Z
ParameterScope* Snapshot::OpenScope(ParameterScope* outer, Element* element, bool onlyIfVisible)
{
    bool isVisible = element->Vf1E();
    if (onlyIfVisible && !isVisible)
        return outer;
    ParameterScope* scope = NewScope(outer);
    if (isVisible && scope)
        g_lightManager->ApplyLighting(this, element, scope);
    return scope;
}

// Takes room for one entry with a number. 0 when there is none left; it counts how many were missing.
// FUNCTION: 005585d0 ?AddNumber@Snapshot@Elemental@@QAEPAUNumberedEntry@2@H@Z
NumberedEntry* Snapshot::AddNumber(int number)
{
    int index = m_numbers.GetCount();
    if (index == m_numbers.GetMinCapacity())
    {
        m_neededNumbers++;
        return 0;
    }
    m_neededNumbers = Larger(m_neededNumbers, index);
    m_numbers.SetCount(index + 1);
    NumberedEntry* entry = &m_numbers[index];
    entry->m_number = number;
    return entry;
}

// Takes room for several entries with the same number, as AddNumber does for one.
// FUNCTION: 00558710 ?AddNumbers@Snapshot@Elemental@@QAEPAUNumberedEntry@2@HH@Z
NumberedEntry* Snapshot::AddNumbers(int number, int count)
{
    int first = m_numbers.GetCount();
    int newCount = first + count;
    if (newCount > m_numbers.GetMinCapacity())
    {
        m_neededNumbers += count;
        return 0;
    }
    m_neededNumbers = Larger(m_neededNumbers, newCount - 1);
    m_numbers.SetCount(newCount);
    NumberedEntry* entries = &m_numbers[first];
    for (unsigned short i = 0; i < count; ++i)
        entries[i].m_number = number;
    return entries;
}

// The record goes into one list and the value into another.
// FUNCTION: 00558880 ?NewParameter@Snapshot@Elemental@@QAEPAVParameter@2@PAGGHH@Z
Parameter* Snapshot::NewParameter(unsigned short* index, unsigned short number, int type, int count)
{
    int place = m_parameters.GetCount();
    if (place == m_parameters.GetMinCapacity())
    {
        m_neededParameters++;
        return 0;
    }
    m_neededParameters = m_neededParameters < place ? place : m_neededParameters;
    int size = GetParameterSize(type, count);
    int first = m_values.GetCount();
    int newCount = first + size;
    if (newCount > m_values.GetMinCapacity())
    {
        m_neededValues += size;
        return 0;
    }
    int last = newCount - 1;
    m_neededValues = m_neededValues < last ? last : m_neededValues;
    m_values.SetCount(newCount);
    m_parameters.SetCount(place + 1);
    *index = (unsigned short)place;
    Parameter* parameter = &m_parameters[place];
    parameter->m_count = (unsigned short)count;
    parameter->m_number = number;
    parameter->m_type = (unsigned short)type;
    parameter->m_place = (unsigned short)first;
    return parameter;
}

// Adds a copy of some records behind the others; first says where they stand and is set to the new place. 0: there is no room.
// FUNCTION: 00558b40 ?CopyParameters@Snapshot@Elemental@@QAEPAVParameter@2@PAGG@Z
Parameter* Snapshot::CopyParameters(unsigned short* first, unsigned short count)
{
    int place = m_parameters.GetCount();
    int newCount = place + count;
    if (newCount > m_parameters.GetMinCapacity())
    {
        m_neededParameters += count;
        return 0;
    }
    m_neededParameters = m_neededParameters < place + count - 1 ? place + count - 1 : m_neededParameters;
    m_parameters.SetCount(newCount);
    Parameter* parameters = &m_parameters[place];
    memcpy_s(parameters, count * sizeof(Parameter), &m_parameters[*first], count * sizeof(Parameter));
    *first = (unsigned short)place;
    return parameters;
}

// ORIGINAL BUG: the address is taken before the list may move to a larger place. The list is always at its full size already, so it
// does not happen.
// FUNCTION: 00558ce0 ?NewDepthItem@Snapshot@Elemental@@QAEPAUDepthItem@2@XZ
DepthItem* Snapshot::NewDepthItem()
{
    int index = m_depthItems.GetCount();
    if (index == m_depthItems.GetMinCapacity())
    {
        m_neededDepthItems++;
        return 0;
    }
    m_neededDepthItems = m_neededDepthItems < index ? index : m_neededDepthItems;
    DepthItem* item = &m_depthItems[index];
    m_depthItems.SetCount(index + 1);
    return item;
}

// Notes a shape that only writes its depth. False without its memory or without room.
// FUNCTION: 00558e30 ?AddDepthItem@Snapshot@Elemental@@QAE_NABUMatrix4x3@@ABUMatrix4x4@@PAX2W4PrimitiveType@2@HHHHH@Z
bool Snapshot::AddDepthItem(const Matrix4x3& place, const Matrix4x4& view, void* vertexBuffer, void* indexBuffer, PrimitiveType type,
                            int firstVertex, int numVertices, int firstIndex, int numIndices, int vertexSize)
{
    if (vertexBuffer == 0 || indexBuffer == 0)
        return false;
    DepthItem* item = NewDepthItem();
    if (item == 0)
        return false;
    item->Set(place, view, vertexBuffer, indexBuffer, type, firstVertex, numVertices, firstIndex, numIndices, vertexSize);
    return true;
}

// ORIGINAL BUG: see NewDepthItem.
// FUNCTION: 00558f50 ?NewShadowItem@Snapshot@Elemental@@QAEPAUDepthItem@2@XZ
DepthItem* Snapshot::NewShadowItem()
{
    int index = m_shadowItems.GetCount();
    if (index == m_shadowItems.GetMinCapacity())
    {
        m_neededShadowItems++;
        return 0;
    }
    m_neededShadowItems = m_neededShadowItems < index ? index : m_neededShadowItems;
    DepthItem* item = &m_shadowItems[index];
    m_shadowItems.SetCount(index + 1);
    return item;
}

// Notes a shape that throws a shadow. False without its memory or without room.
// FUNCTION: 005590a0 ?AddShadowItem@Snapshot@Elemental@@QAE_NABUMatrix4x3@@ABUMatrix4x4@@PAX2W4PrimitiveType@2@HHHHH@Z
bool Snapshot::AddShadowItem(const Matrix4x3& place, const Matrix4x4& view, void* vertexBuffer, void* indexBuffer, PrimitiveType type,
                             int firstVertex, int numVertices, int firstIndex, int numIndices, int vertexSize)
{
    if (vertexBuffer != 0 && indexBuffer != 0)
    {
        DepthItem* item = NewShadowItem();
        if (item != 0)
        {
            item->Set(place, view, vertexBuffer, indexBuffer, type, firstVertex, numVertices, firstIndex, numIndices, vertexSize);
            return true;
        }
    }
    return false;
}

// Makes a value that uses a part of the numbers of another one. 0 when there is no room.
// FUNCTION: 005591c0 ?NewPart@Snapshot@Elemental@@QAEPAVParameter@2@PBGGPAGGHG@Z
Parameter* Snapshot::NewPart(const unsigned short* place, unsigned short offset, unsigned short* index, unsigned short number, int type,
                             unsigned short count)
{
    int newIndex = m_parameters.GetCount();
    if (newIndex == m_parameters.GetMinCapacity())
    {
        m_neededParameters++;
        return 0;
    }
    m_neededParameters = m_neededParameters < newIndex ? newIndex : m_neededParameters;
    int size = GetParameterSize(type, 1);
    int first = *place + offset;
    if (size + first > m_values.GetMinCapacity())
        return 0;
    *index = (unsigned short)newIndex;
    m_parameters.SetCount(newIndex + 1);
    Parameter* parameter = &m_parameters[newIndex];
    parameter->m_place = (unsigned short)first;
    parameter->m_count = count;
    parameter->m_number = number;
    parameter->m_type = (unsigned short)type;
    return parameter;
}

// a is a Matrix4x3; its numbers have to be reached in this way, or cl orders the products differently.
inline void Multiply(Matrix4x4& out, const float (*a)[3], const Matrix4x4& b)
{
    out.m_rows[0][0] = a[0][1] * b[1][0] + a[0][0] * b[0][0] + a[0][2] * b[2][0];
    out.m_rows[1][0] = a[1][1] * b[1][0] + a[1][0] * b[0][0] + a[1][2] * b[2][0];
    out.m_rows[2][0] = a[2][1] * b[1][0] + a[2][0] * b[0][0] + a[2][2] * b[2][0];
    out.m_rows[3][0] = a[3][1] * b[1][0] + a[3][0] * b[0][0] + a[3][2] * b[2][0] + b[3][0];
    out.m_rows[0][1] = a[0][1] * b[1][1] + a[0][0] * b[0][1] + a[0][2] * b[2][1];
    out.m_rows[1][1] = a[1][1] * b[1][1] + a[1][0] * b[0][1] + a[1][2] * b[2][1];
    out.m_rows[2][1] = a[2][1] * b[1][1] + a[2][0] * b[0][1] + a[2][2] * b[2][1];
    out.m_rows[3][1] = a[3][1] * b[1][1] + a[3][0] * b[0][1] + a[3][2] * b[2][1] + b[3][1];
    out.m_rows[0][2] = a[0][1] * b[1][2] + a[0][0] * b[0][2] + a[0][2] * b[2][2];
    out.m_rows[1][2] = a[1][1] * b[1][2] + a[1][0] * b[0][2] + a[1][2] * b[2][2];
    out.m_rows[2][2] = a[2][1] * b[1][2] + a[2][0] * b[0][2] + a[2][2] * b[2][2];
    out.m_rows[3][2] = a[3][1] * b[1][2] + a[3][0] * b[0][2] + a[3][2] * b[2][2] + b[3][2];
    out.m_rows[0][3] = a[0][1] * b[1][3] + a[0][0] * b[0][3] + a[0][2] * b[2][3];
    out.m_rows[1][3] = a[1][1] * b[1][3] + a[1][0] * b[0][3] + a[1][2] * b[2][3];
    out.m_rows[2][3] = a[2][1] * b[1][3] + a[2][0] * b[0][3] + a[2][2] * b[2][3];
    out.m_rows[3][3] = a[3][1] * b[1][3] + a[3][0] * b[0][3] + a[3][2] * b[2][3] + b[3][3];
}

// The values that are the same for all that a camera sees: colors, time and matrices. The things begin at the origin of the world.
// FUNCTION: 00559370 ?SetCameraValues@Snapshot@Elemental@@QAEXPAVParameterScope@2@PAVCamera@2@@Z
void Snapshot::SetCameraValues(ParameterScope* scope, Camera* camera)
{
    scope->SetKind(m_unknown1F4);
    {
        TonemapSettings values;
        Vf06(&values);
        const TonemapSettings& settings = values;
        const Vec2& pair = settings.m_unknownD8;
        scope->AddVector2(this, 0x39, pair);
        const Vec4& color = settings.m_unknownF0;
        scope->AddColor(this, 0x3a, color);
    }
    {
        Vec4 times;
        const GameClock& clock = *g_gameClock;
        times.x = clock.GetTime();
        times.y = clock.GetFrameTime();
        times.z = 0.0f;
        times.w = 1.0f;
        scope->AddVector4(this, 0x10, times);
    }
    const Vec4& white = GetWhite();
    scope->AddColor(this, 0xc, white);
    __declspec(align(16)) Matrix4x3 view;
    const Matrix4x3& cameraView = m_view;
    memcpy(&view, &cameraView, sizeof(Matrix4x3));
    Matrix4x4 wholeView;
    Multiply(wholeView, (const float (*)[3])&view, m_views.GetData()->m_projection);
    const Matrix4x3& identity = GetIdentityMatrix();
    const Vec3& position = m_cameraPlace.position;
    scope->SetWorldPlace(this, identity);
    scope->SetWholeView(this, wholeView);
    scope->SetView(this, view);
    scope->AddVector3(this, 4, position);
    if (camera)
    {
        LightManager* lights = g_lightManager;
        lights->Vf1F(this, scope);
        camera->Vf29(this, scope);
    }
}

// One of the two lights that the store has for itself. The place only lends its memory.
__forceinline void Snapshot::SetUpLight(Light* light, const wchar_t* name, bool isEverywhere, Matrix4x3& place)
{
    light->m_name = name;
    light->SetFlags(Light::kFlagOn);
    const Vec4& white = Vec4::White();
    light->SetUsedColor(white);
    light->m_range.Set(0.0f, 360.0f, 10000.0f, 10000.0f);
    light->UpdateFactors();
    light->UpdateLocalBounds(true);
    light->m_otherRange.Set(0.0f, 360.0f, 10000.0f, 10000.0f);
    light->UpdateFactors();
    light->UpdateLocalBounds(true);
    place.SetIdentity();
    light->SetLocalPlace(place);
    light->m_isEverywhere = isEverywhere;
}

// The numbers say how many entries there is room for in the first frame.
// FUNCTION: 00559e10 ??0Snapshot@Elemental@@QAE@HHHHHH@Z
Snapshot::Snapshot(int numNumbers, int numCommands, int numScopes, int numValues, int numParameters, int numDepthItems)
    : m_textures(g_numStandardTextures, 0)
{
    m_cameraPlace.CopyFrom(GetIdentityMatrix());
    m_view.CopyFrom(GetIdentityMatrix());
    m_lastCameraPlace.CopyFrom(GetIdentityMatrix());
    m_lastView.CopyFrom(GetIdentityMatrix());
    m_lastProjection = Matrix4x4::Identity();
    m_player = -3;
    m_numbers.SetCapacity(numNumbers);
    m_commands.SetCapacity(numCommands);
    m_scopes.SetCapacity(numScopes);
    m_sortedParameters.SetCapacity(numParameters);
    m_values.SetCapacity(numValues);
    m_parameters.SetCapacity(numParameters);
    m_depthItems.SetCapacity(numDepthItems);
    m_shadowItems.SetCapacity(numDepthItems);
    CreateBuckets();
    ResizeBuckets(g_pointMemoryUsers.m_bucketSize);
    m_neededCommands = 0;
    m_neededScopes = 0;
    m_neededNumbers = 0;
    m_neededValues = 0;
    m_neededParameters = 0;
    m_neededDepthItems = 0;
    m_neededShadowItems = 0;
    m_isLit = true;
    m_unknown2C1 = false;
    m_lightPage = -1;
    m_lightPage2 = -1;
    m_lightPlaceList = -1;
    m_lightPlaceIndex = -1;
    m_lightPlaceId = 0;
    m_lights = new sr::LightList;
    __declspec(align(16)) Matrix4x3 place;
    Light* mainLight = g_lightManager->CreateLightOfKind(Light::kDirection, false);
    SetUpLight(mainLight, L"fake_key", true, place);
    mainLight->m_importance = -2.0f;
    m_lights->m_mainLight = mainLight;
    Light* modelLight = g_lightManager->CreateLightOfKind(Light::kDirection, false);
    SetUpLight(modelLight, L"fill_light", false, place);
    m_lights->m_modelLight = modelLight;
}

// FUNCTION: 0055ab00 ??1Snapshot@Elemental@@UAE@XZ
Snapshot::~Snapshot()
{
    if (m_lights)
    {
        if (Light* light = m_lights->m_mainLight.Get())
        {
            light->Release();
            m_lights->m_mainLight = 0;
        }
        if (Light* light = m_lights->m_modelLight.Get())
        {
            light->Release();
            m_lights->m_modelLight = 0;
        }
        delete m_lights;
    }
    DeleteBuckets();
    m_parameters.SetCapacity(0);
    m_values.SetCapacity(0);
    m_scopes.SetCapacity(0);
    m_commands.SetCapacity(0);
    m_numbers.SetCapacity(0);
    m_depthItems.SetCapacity(0);
    m_shadowItems.SetCapacity(0);
}

// Before each frame. A list that was too short for the last one becomes twice as long as needed.
// FUNCTION: 0055aef0 ?Clear@Snapshot@Elemental@@UAEXXZ
void Snapshot::Clear()
{
    m_commands.SetCount(0);
    m_scopes.SetCount(0);
    m_numbers.SetCount(0);
    m_values.SetCount(0);
    m_parameters.SetCount(0);
    m_depthItems.SetCount(0);
    m_shadowItems.SetCount(0);
    m_sortedParameters.SetCount(0);
    if (m_neededCommands >= m_commands.GetMinCapacity())
    {
        m_commands.Free();
        m_commands.SetCount(m_neededCommands * 2 + 2);
        m_commands.SetCount(0);
    }
    if (m_neededScopes >= m_scopes.GetMinCapacity())
    {
        m_scopes.Free();
        m_scopes.SetCount(m_neededScopes * 2 + 2);
        m_scopes.SetCount(0);
    }
    if (m_neededNumbers >= m_numbers.GetMinCapacity())
    {
        m_numbers.Free();
        m_numbers.SetCount(m_neededNumbers * 2 + 2);
        m_numbers.SetCount(0);
    }
    if (m_neededValues >= m_values.GetMinCapacity())
    {
        m_values.Free();
        m_values.SetCount(m_neededValues * 2 + 2);
        m_values.SetCount(0);
    }
    if (m_neededParameters >= m_parameters.GetMinCapacity())
    {
        m_parameters.Free();
        m_parameters.SetCount(m_neededParameters * 2 + 2);
        m_parameters.SetCount(0);
    }
    if (m_neededDepthItems >= m_depthItems.GetMinCapacity())
    {
        m_depthItems.Free();
        m_depthItems.SetCount(m_neededDepthItems * 2 + 2);
        m_depthItems.SetCount(0);
    }
    if (m_neededShadowItems >= m_shadowItems.GetMinCapacity())
    {
        m_shadowItems.Free();
        m_shadowItems.SetCount(m_neededShadowItems * 2 + 2);
        m_shadowItems.SetCount(0);
    }
}

// Takes room for one drawing step. 0 when there is none left; it counts how many were missing.
// FUNCTION: 0055c5f0 ?NewDrawCommand@Snapshot@Elemental@@QAEPAVDrawCommand@2@XZ
DrawCommand* Snapshot::NewDrawCommand()
{
    int index = m_commands.GetCount();
    if (index == m_commands.GetMinCapacity())
    {
        m_neededCommands++;
        return 0;
    }
    m_neededCommands = m_neededCommands < index ? index : m_neededCommands;
    m_commands.SetCount(index + 1);
    return &m_commands[index];
}

// The copy has no values of its own; the step that it was made from is its outer group.
// FUNCTION: 0055c760 ?CloneDrawCommand@Snapshot@Elemental@@QAEPAVDrawCommand@2@PAV32@@Z
DrawCommand* Snapshot::CloneDrawCommand(DrawCommand* command)
{
    DrawCommand* copy = NewDrawCommand();
    if (!copy)
        return 0;
    copy->Init(this, command);
    copy->m_atom = command->m_atom;
    copy->m_shaderBall = command->m_shaderBall;
    copy->m_shader = command->m_shader;
    memcpy_s(copy->m_textures, sizeof(copy->m_textures), command->m_textures, sizeof(command->m_textures));
    return copy;
}

// Looks up the textures that the shader wants. Without a surrounding picture of its own a thing gets the one of its lights or the
// usual one; where nothing helps it gets a black texture.
// FUNCTION: 0055c7c0 ?NewDrawCommand@Snapshot@Elemental@@QAEPAVDrawCommand@2@PAVParameterScope@2@PAVAtom@2@PAVShaderBall@2@PAVShader@2@@Z
DrawCommand* Snapshot::NewDrawCommand(ParameterScope* scope, Atom* atom, ShaderBall* shaderBall, Shader* shader)
{
    DrawCommand* command = NewDrawCommand();
    if (command == 0)
        return 0;
    command->Init(this, scope);
    command->m_atom = atom;
    command->m_shaderBall = shaderBall;
    command->m_shader = shader;
    if (atom != 0 && !((Primitive*)atom)->AddParameters(this, command, scope))
        return 0;
    for (int i = 0; i < shader->m_textureSlots.GetCount(); i++)
    {
        Shader::TextureSlot* slot = &shader->m_textureSlots[i];
        BaseTexture* texture = FindTexture(slot->m_number);
        if (texture == 0)
        {
            if (slot->m_number == 7)
            {
                unsigned number = (unsigned short)(slot->m_number + g_firstMapTexture);
                Parameter* parameter = scope->Find(this, number);
                if (parameter != 0)
                    parameter->GetAddress(this, &texture);
                else
                    texture = GetConfig()->GetDefaultEnvironment();
            }
            if (texture == 0)
                texture = (BaseTexture*)FindObject(g_rasterizer->m_black.m_value);
        }
        command->m_textures[i] = texture;
    }
    return command;
}

// Copies a drawing step and lets the material add its values. 0 when that fails.
// FUNCTION: 0055c930 ?CopyDrawCommand@Snapshot@Elemental@@QAEPAVDrawCommand@2@PAV32@@Z
DrawCommand* Snapshot::CopyDrawCommand(DrawCommand* command)
{
    DrawCommand* copy = CloneDrawCommand(command);
    if (copy == 0)
        return 0;
    return command->m_shaderBall->Vf0E(this, copy) ? copy : 0;
}

// Makes a drawing step and puts it into the list with the given number.
// FUNCTION: 0055c970 ?AddDrawCommand@Snapshot@Elemental@@QAEPAVDrawCommand@2@PAVParameterScope@2@PAVAtom@2@PAVShaderBall@2@PAVShader@2@H@Z
DrawCommand* Snapshot::AddDrawCommand(ParameterScope* scope, Atom* atom, ShaderBall* shaderBall, Shader* shader, int bucket)
{
    DrawCommand* command = NewDrawCommand(scope, atom, shaderBall, shader);
    DrawBucket* list = m_buckets[bucket];
    return list->Add(command);
}

// Makes a group of values without an outer one and puts the values of the camera into it.
// FUNCTION: 0055c9b0 ?NewCameraScope@Snapshot@Elemental@@QAEPAVParameterScope@2@PAVCamera@2@@Z
ParameterScope* Snapshot::NewCameraScope(Camera* camera)
{
    int index = m_scopes.GetCount();
    if (index == m_scopes.GetMinCapacity())
    {
        m_neededScopes++;
        return 0;
    }
    m_neededScopes = m_neededScopes < index ? index : m_neededScopes;
    m_scopes.SetCount(index + 1);
    ParameterScope* scope = &m_scopes[index];
    scope->Init(this, 0);
    SetCameraValues(scope, camera);
    return scope;
}

// Takes the matrices from the group and notes a shape that only writes its depth.
// FUNCTION: 0055cb30 ?AddDepthCommand@Snapshot@Elemental@@QAEXPAVParameterScope@2@PAX1W4PrimitiveType@2@HHHHH@Z
void Snapshot::AddDepthCommand(ParameterScope* scope, void* vertexBuffer, void* indexBuffer, PrimitiveType type, int firstVertex,
                               int numVertices, int firstIndex, int numIndices, int vertexSize)
{
    const Matrix4x3* place = scope->GetWorldPlace(this);
    const Matrix4x4* view = scope->FindWholeView(this);
    AddDepthItem(*place, *view, vertexBuffer, indexBuffer, type, firstVertex, numVertices, firstIndex, numIndices, vertexSize);
}

// Takes the matrices from the group and notes a shape that throws a shadow.
// FUNCTION: 0055cb90 ?AddShadowCommand@Snapshot@Elemental@@QAEXPAVParameterScope@2@PAX1W4PrimitiveType@2@HHHHH@Z
void Snapshot::AddShadowCommand(ParameterScope* scope, void* vertexBuffer, void* indexBuffer, PrimitiveType type, int firstVertex,
                                int numVertices, int firstIndex, int numIndices, int vertexSize)
{
    const Matrix4x3* place = scope->GetWorldPlace(this);
    const Matrix4x4* view = scope->FindWholeView(this);
    AddShadowItem(*place, *view, vertexBuffer, indexBuffer, type, firstVertex, numVertices, firstIndex, numIndices, vertexSize);
}

// A texture that is not loaded yet counts as none.
// FUNCTION: 0055cbf0 ?SetTexture@Snapshot@Elemental@@QAEXPAVBaseTexture@2@H@Z
void Snapshot::SetTexture(BaseTexture* texture, int number)
{
    if (texture == 0 || (texture->m_small == 0 && texture->m_full == 0))
        texture = 0;
    if (m_textures.m_locks[number] <= 0)
        m_textures.m_textures[number] = texture;
}

// Takes a standard texture out unless something else holds its place.
// FUNCTION: 0055cc30 ?ClearTexture@Snapshot@Elemental@@QAEXH@Z
void Snapshot::ClearTexture(int number)
{
    if (m_textures.m_locks[number] <= 0)
        m_textures.m_textures[number] = 0;
}

// Takes out all standard textures that nothing else holds.
// FUNCTION: 0055cc50 ?ClearTextures@Snapshot@Elemental@@QAEXXZ
void Snapshot::ClearTextures()
{
    int count = m_textures.m_textures.GetSize();
    for (int i = 0; i < count; i++)
        if (m_textures.m_locks[i] <= 0)
            m_textures.m_textures[i] = 0;
}
}
