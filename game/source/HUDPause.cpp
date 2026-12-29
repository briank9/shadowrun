// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HUDPause.cpp - the name comes from the class, the exe does not give the original one away.
// The panel of the pause. The functions are at 0x0091d690-0x0091e891 in the exe.
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
#include "GameMemory.h"
#include "HUDPause.h"
#include "BitmapRange.h"
#include "ErrorList.h"
#include "HUDBitmap.h"
#include "HUDWindow.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* HUDPause::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f5f1f8

// FUNCTION: 0091d690 ?UnregisterClass@HUDPause@sr@@SAXXZ
void HUDPause::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Three of the buttons hide the panel. While it is shown it uses up every button.
// FUNCTION: 0091d6c0 ?OnButton@HUDPause@sr@@UAE_NHMM_N@Z
bool HUDPause::OnButton(int button, float unknown1, float unknown2, bool isUnknown3)
{
    if (!m_isVisible)
        return false;
    if (button == 29 || button == 80 || button == 86)
        SetVisible(false);
    return true;
}

// Only keeps the input from the other panels while this one is shown.
// FUNCTION: 0091d6f0 ?OnStickMoved@HUDPause@sr@@UAE_NMM_N@Z
bool HUDPause::OnStickMoved(float x, float y, bool isMouse)
{
    if (m_isVisible)
        return true;
    return false;
}

// As OnStickMoved.
// FUNCTION: 0091d700 ?OnMouseMoved@HUDPause@sr@@UAE_NMM_N@Z
bool HUDPause::OnMouseMoved(float x, float y, bool isMouse)
{
    if (m_isVisible)
        return true;
    return false;
}

// FUNCTION: 0091db00 ?Save@HUDPause@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HUDPause::Save(IO::Stream* stream, ErrorList* errors)
{
    HUDElement::Save(stream, errors);
    int i;
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_layerColor);
        IO::WriteValue(stream, m_bitmapPlace);
        IO::WriteValue(stream, m_horizontal);
        IO::WriteValue(stream, m_vertical);
        int count = m_bitmaps.size();
        IO::WriteValue(stream, count);
        for (i = 0; i < count; i++)
            m_bitmaps[i]->SaveWithLength(stream, errors);
    }
}

// FUNCTION: 0091df60 ??1HUDPause@sr@@UAE@XZ
// FUNCTION: 0091e3d0 ??_GHUDPause@sr@@UAEPAXI@Z
HUDPause::~HUDPause()
{
    for (unsigned i = 0; i < m_bitmaps.size(); ++i)
        m_bitmaps[i]->Release();
}

// FUNCTION: 0091e020 ?GetNumber@HUDPause@sr@@UAEHXZ
int HUDPause::GetNumber() { return 18; }

// FUNCTION: 0091e400 ?Create@HUDPause@sr@@CAPAV12@W4HandlePool@@@Z
HUDPause* HUDPause::Create(HandlePool pool) { return new (pool) HUDPause(s_class); }

// FUNCTION: 0091e030 ?GetLayerColor@HUDPause@sr@@UAEHXZ
int HUDPause::GetLayerColor() { return m_layerColor; }

// Draws all bitmaps at the place of the panel, moved by the offset.
// FUNCTION: 0091e040 ?DrawBitmaps@HUDPause@sr@@AAEXUCopiedPlace@2@@Z
void HUDPause::DrawBitmaps(CopiedPlace offset)
{
    Vec2 place;
    m_window->LayoutPoint(m_bitmapPlace, m_horizontal, m_vertical, place);
    const float& x = offset.x;
    place.x += x;
    place.y += offset.y;
    BitmapRange storage;
    const BitmapRange& range = m_bitmaps.GetRange(storage);
    if (range.m_bitmaps)
    {
        HUDBitmap* const* end = &*range.m_bitmaps->end();
        for (HUDBitmap* const* bitmap = range.m_begin; bitmap != end; ++bitmap)
        {
            const Vec4& color = m_window->GetColor((*bitmap)->GetColor());
            (*bitmap)->Draw(place, g_hudScale, color, m_horizontal, m_vertical, m_window, -1.0f);
        }
    }
}

// FUNCTION: 0091e360 ??0HUDPause@sr@@QAE@PAVClassData@@@Z
HUDPause::HUDPause(ClassData* classData) : HUDElement(classData), m_unknownD4(0), m_unknownD8(0)
{
    m_isVisible = false;
}

// Only a shown panel draws its bitmaps.
// FUNCTION: 0091e430 ?Draw@HUDPause@sr@@UAEXXZ
void HUDPause::Draw()
{
    HUDElement::Draw();
    if (m_isVisible)
    {
        Vec2 place = m_place;
        DrawBitmaps(place);
    }
}

// FUNCTION: 0091e5c0 ?RegisterClass@HUDPause@sr@@SAXXZ
void HUDPause::RegisterClass()
{
    s_class = new NodeClassData(L"sr::HUDPause", HUDElement::s_class, kClassGroupShadowrun, 640, 4, s_versions,
                                (NodeClassData::CreateFunction)Create);
}

// FUNCTION: 0091e770 ?Load@HUDPause@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HUDPause::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    HUDElement::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    IO::ReadValue(stream, m_layerColor);
    IO::ReadValue(stream, m_bitmapPlace);
    IO::ReadValue(stream, m_horizontal);
    IO::ReadValue(stream, m_vertical);
    int count;
    IO::ReadValue(stream, count);
    m_bitmaps.reserve(count);
    for (int i = 0; i < count; i++)
    {
        HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_bitmaps.push_back(bitmap);
    }
}
}
// INLINE: 0091d860 ??$_Uninit_copy@PAPAVHUDBitmap@sr@@PAPAV12@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@YAPAPAVHUDBitmap@sr@@PAPAV12@00AAV?$HeapAllocator@PAVHUDBitmap@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0091d980 ?_Xlen@?$vector@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@KAXXZ
// INLINE: 0091daa0 ??$unchecked_uninitialized_copy@PAPAVHUDBitmap@sr@@PAPAV12@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@stdext@@YAPAPAVHUDBitmap@sr@@PAPAV12@00AAV?$HeapAllocator@PAVHUDBitmap@sr@@@@@Z
// INLINE: 0091dad0 ??$_Uninit_copy@V?$_Vector_iterator@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@PAPAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@YAPAPAVHUDBitmap@sr@@V?$_Vector_iterator@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@0@0PAPAV12@AAV?$HeapAllocator@PAVHUDBitmap@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0091dc20 ?_Tidy@?$vector@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@IAEXXZ
// Memory for the containers of the C++ library, from their own heap.
// INLINE: 0091dc50 ?allocate@?$HeapAllocator@PAVHUDBitmap@sr@@@@QAEPAPAVHUDBitmap@sr@@I@Z
// INLINE: 0091dcc0 ??$_Uninit_move@PAPAVHUDBitmap@sr@@PAPAV12@V?$HeapAllocator@PAVHUDBitmap@sr@@@@U_Undefined_move_tag@std@@@std@@YAPAPAVHUDBitmap@sr@@PAPAV12@00AAV?$HeapAllocator@PAVHUDBitmap@sr@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0091dcf0 ??$unchecked_uninitialized_copy@V?$_Vector_iterator@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@PAPAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@stdext@@YAPAPAVHUDBitmap@sr@@V?$_Vector_iterator@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@0PAPAV12@AAV?$HeapAllocator@PAVHUDBitmap@sr@@@@@Z
// INLINE: 0091dd40 ??1?$vector@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@QAE@XZ
// INLINE: 0091dd90 ?_Buy@?$vector@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@IAE_NI@Z
// INLINE: 0091de10 ??$_Unchecked_uninitialized_move@PAPAVHUDBitmap@sr@@PAPAV12@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@stdext@@YAPAPAVHUDBitmap@sr@@PAPAV12@00AAV?$HeapAllocator@PAVHUDBitmap@sr@@@@@Z
// INLINE: 0091de40 ??$_Uninit_move@V?$_Vector_iterator@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@PAPAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@U_Undefined_move_tag@2@@std@@YAPAPAVHUDBitmap@sr@@V?$_Vector_iterator@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@0@0PAPAV12@AAV?$HeapAllocator@PAVHUDBitmap@sr@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0091def0 ??$_Umove@PAPAVHUDBitmap@sr@@@?$vector@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@IAEPAPAVHUDBitmap@sr@@PAPAV23@00@Z
// INLINE: 0091df30 ??$_Unchecked_uninitialized_move@V?$_Vector_iterator@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@PAPAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@stdext@@YAPAPAVHUDBitmap@sr@@V?$_Vector_iterator@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@0PAPAV12@AAV?$HeapAllocator@PAVHUDBitmap@sr@@@@@Z
// INLINE: 0091e140 ?_Ufill@?$vector@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@IAEPAPAVHUDBitmap@sr@@PAPAV34@IABQAV34@@Z
// INLINE: 0091e170 ?_Insert_n@?$vector@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@IAEXV?$_Vector_iterator@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@2@IABQAVHUDBitmap@sr@@@Z
// INLINE: 0091e330 ??$_Umove@V?$_Vector_iterator@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@@?$vector@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@IAEPAPAVHUDBitmap@sr@@V?$_Vector_iterator@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@1@0PAPAV23@@Z
// INLINE: 0091e480 ?reserve@?$vector@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@QAEXI@Z
// INLINE: 0091e570 ?insert@?$vector@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@2@V32@ABQAVHUDBitmap@sr@@@Z
// INLINE: 0091e6d0 ?push_back@?$vector@PAVHUDBitmap@sr@@V?$HeapAllocator@PAVHUDBitmap@sr@@@@@std@@QAEXABQAVHUDBitmap@sr@@@Z
