// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DirectXState.cpp - the start and the end of the layer around Direct3D, and the copies of the maps it uses. The functions are at
// 0x0052f720-0x0052f7c1 and 0x00531660-0x00535533 in the exe.
#include "DirectXState.h"
#include "DirectXBuffers.h"
#include "DirectXSound.h"
#include "DirectXTables.h"
#include "DirectXVertexLayout.h"

union SLIST_HEADER
{
    unsigned __int64 m_value;
    struct { void* m_first; unsigned m_countAndNumber; } m_parts;
};
namespace DirectX
{
SLIST_HEADER g_unusedLayouts;                                          // 0x01279660
SLIST_HEADER g_unusedEffects;                                          // 0x01279668
SLIST_HEADER g_unusedResources;                                        // 0x01279670
}

static unsigned s_numUsers;                                            // 0x01279684
static int      s_unknown01101294;                                     // 0x01101294  is only set to 0

// The first user sets the lists of things to delete to empty and registers the sound classes.
// FUNCTION: 0052f720 ?AddDirectXUser@@YAIXZ
unsigned AddDirectXUser()
{
    if (!s_numUsers++)
    {
        DirectX::g_unusedResources.m_value = 0;
        DirectX::g_unusedEffects.m_value = 0;
        DirectX::g_unusedLayouts.m_value = 0;
        s_unknown01101294 = 0;
        DirectX::SetUpState();
        DirectX::Unknown00536610();
        DirectX::Unknown005364f0();
        DirectX::Unknown00536260();
        DirectX::Sound::RegisterClass();
        DirectX::Ear::RegisterClass();
        DirectX::SoundBuffer::RegisterClass();
    }
    return s_numUsers;
}

// The last user undoes it.
// FUNCTION: 0052f790 ?RemoveDirectXUser@@YAIXZ
unsigned RemoveDirectXUser()
{
    if (--s_numUsers == 0)
    {
        DirectX::SoundBuffer::UnregisterClass();
        DirectX::Ear::UnregisterClass();
        DirectX::Sound::UnregisterClass();
        DirectX::Unknown00536270();
        DirectX::Unknown00536500();
        DirectX::Unknown00536620();
        DirectX::FreeState();
    }
    return s_numUsers;
}

namespace DirectX
{
// Left out: SetUpState (0x00535130) - everything fits except that the three std::bad_alloc have places of their own on the stack (99.0%); the matched text gets that with a volatile store that nothing in the exe explains.

// Deletes the two tables that SetUpState has made.
// FUNCTION: 005354b0 ?FreeState@DirectX@@YAXXZ
void FreeState()
{
    delete g_shaderConstants;
    delete g_shaderSupport;
    g_shaderSupport = 0;
}
}

// INSTANTIATE: template class LookupMap<unsigned char, DirectX::DynamicBuffers>;
// INSTANTIATE: template class LookupMap<unsigned, DirectX::StaticVB*>;
// INSTANTIATE: template class LookupMap<SharedString, SharedString>;
// INLINE: 00531520 ??1Result@?$LookupMap@EUDynamicBuffers@DirectX@@@@QAE@XZ
// INLINE: 00531540 ??8const_iterator@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 00531560 ??8const_iterator@?$_Tree@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 00531590 ??1ConstResult@?$LookupMap@EUDynamicBuffers@DirectX@@@@QAE@XZ
// INLINE: 005315a0 ??1Result@?$LookupMap@IPAVStaticVB@DirectX@@@@QAE@XZ
// INLINE: 005315b0 ??1ConstResult@?$LookupMap@IPAVStaticVB@DirectX@@@@QAE@XZ
// INLINE: 005315d0 ??1Result@?$LookupMap@VSharedString@@V1@@@QAE@XZ
// INLINE: 00531600 ??1ConstResult@?$LookupMap@VSharedString@@V1@@@QAE@XZ
// INLINE: 00531710 ?_Right@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 00531750 ?_Left@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 00531760 ?_Parent@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 00531770 ?_Right@?$_Tree@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 00531780 ?_Myval@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@KAAAU?$pair@$$CBEUDynamicBuffers@DirectX@@@2@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00531790 ?size@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@QBEIXZ
// INLINE: 005317a0 ?_Left@?$_Tree@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 005317c0 ?destroy@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@@@QAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@@Z
// INLINE: 005317d0 ?destroy@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@@@QAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@@Z
// INLINE: 005317e0 ?_Isnil@?$_Tree@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 005317f0 ?_Left@?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 00531800 ?_Parent@?$_Tree@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 00531810 ?_Right@?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 00531820 ?_Myval@?$_Tree@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@KAAAU?$pair@$$CBIPAVStaticVB@DirectX@@@2@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00531830 ?_Rmost@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 00531840 ?_Kfn@?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@SAABEABU?$pair@$$CBEUDynamicBuffers@DirectX@@@2@@Z
// INLINE: 00531860 ?destroy@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@@@QAEXPAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@@Z
// INLINE: 00531870 ??0const_iterator@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@QAE@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00531880 ??0const_iterator@?$_Tree@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@QAE@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00531890 ?_Isnil@?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@2@@Z
// INLINE: 005318b0 ?_Rmost@?$_Tree@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 005318c0 ?_Root@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 00531900 ?_Color@?$_Tree@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00531930 ?_Root@?$_Tree@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 005319a0 ??9const_iterator@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 005319c0 ??9const_iterator@?$_Tree@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 005319e0 ??8const_iterator@?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 00531a00 ??9const_iterator@?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 00531a20 ??0?$pair@Viterator@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@_N@std@@QAE@ABViterator@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@1@AB_N@Z
// INLINE: 00531a40 ??0?$pair@Viterator@?$_Tree@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@_N@std@@QAE@ABViterator@?$_Tree@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@1@AB_N@Z
// INLINE: 00531a60 ?_Color@?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00531a70 ?_Lrotate@?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00531ac0 ?_Max@?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 00531ae0 ?_Min@?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 00531b00 ?_Rrotate@?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00531ba0 ?max_size@?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@QBEIXZ
// INLINE: 00531bb0 ?construct@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@@@QAEXPAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@ABQAU234@@Z
// INLINE: 00531bf0 ?max_size@?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@QBEIXZ
// INLINE: 00531c10 ?construct@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@@@QAEXPAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@ABQAU234@@Z
// INLINE: 00531cf0 ??0const_iterator@?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@QAE@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00531dd0 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 00531e70 ??0?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@QAE@ABV0@@Z
// INLINE: 00532130 ?size@?$_Tree@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@QBEIXZ
// INLINE: 00532140 ?IsAtEnd@Result@?$LookupMap@EUDynamicBuffers@DirectX@@@@QBE_NXZ
// INLINE: 00532150 ?IsAtEnd@ConstResult@?$LookupMap@EUDynamicBuffers@DirectX@@@@QBE_NXZ
// INLINE: 005321b0 ?_Myval@?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@KAAAU?$pair@$$CBVSharedString@@V1@@2@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@2@@Z
// INLINE: 005321c0 ?_Lmost@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 005321d0 ?_Rmost@?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@2@XZ
// INLINE: 005321e0 ?_Root@?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@2@XZ
// INLINE: 005321f0 ?_Key@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@KAABEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00532200 ?_Lmost@?$_Tree@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 00532220 ??Dconst_iterator@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@QBEABU?$pair@$$CBEUDynamicBuffers@DirectX@@@2@XZ
// INLINE: 00532230 ??0iterator@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@QAE@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00532240 ??Dconst_iterator@?$_Tree@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@QBEABU?$pair@$$CBIPAVStaticVB@DirectX@@@2@XZ
// INLINE: 00532290 ?deallocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@@@QAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 005322d0 ?deallocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@@@QAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 00532380 ?max_size@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@QBEIXZ
// INLINE: 00532440 ?max_size@?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@QBEIXZ
// INLINE: 005324a0 ??Fconst_iterator@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 005324b0 ??Fconst_iterator@?$_Tree@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 005324c0 ??0iterator@?$_Tree@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@QAE@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 005324d0 ??0?$_Tree_nod@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@IAE@ABU?$less@E@1@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@@Z
// INLINE: 005324e0 ??0?$_Tree_nod@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@IAE@ABU?$less@I@1@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@@Z
// INLINE: 00532530 ??0?$_Tree_nod@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@IAE@ABU?$less@VSharedString@@@1@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@@Z
// INLINE: 00532630 ??Econst_iterator@?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 005326a0 ?end@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@QBE?AVconst_iterator@12@XZ
// INLINE: 005326b0 ??Dconst_iterator@?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@QBEABU?$pair@$$CBVSharedString@@V1@@2@XZ
// INLINE: 005326c0 ??Cconst_iterator@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@QBEPBU?$pair@$$CBEUDynamicBuffers@DirectX@@@2@XZ
// INLINE: 005327a0 ??Econst_iterator@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 005327b0 ??Econst_iterator@?$_Tree@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 005327c0 ?begin@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@XZ
// INLINE: 005327d0 ?end@?$_Tree@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@QBE?AVconst_iterator@12@XZ
// INLINE: 005327e0 ??Fiterator@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 005327f0 ??Fiterator@?$_Tree@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 00532800 ??0?$_Tree_ptr@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@IAE@ABU?$less@E@1@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@@Z
// INLINE: 00532810 ??0?$_Tree_ptr@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@IAE@ABU?$less@I@1@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@@Z
// INLINE: 00532820 ?clear@?$_Tree@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 00532850 ??0?$_Tree_ptr@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@IAE@ABU?$less@VSharedString@@@1@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@@Z
// INLINE: 00532860 ?allocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@@@QAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 00532900 ?allocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@@@QAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 00532950 ??Eiterator@?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 00532960 ??1?$pair@$$CBVSharedString@@V1@@std@@QAE@XZ
// INLINE: 005329c0 ??0Result@?$LookupMap@EUDynamicBuffers@DirectX@@@@QAE@PAV?$map@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@@std@@@Z
// INLINE: 005329f0 ?GetKey@Result@?$LookupMap@EUDynamicBuffers@DirectX@@@@QBEABEXZ
// INLINE: 00532a00 ??0Result@?$LookupMap@IPAVStaticVB@DirectX@@@@QAE@PAV?$map@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@@std@@@Z
// INLINE: 00532a30 ?GetKey@Result@?$LookupMap@IPAVStaticVB@DirectX@@@@QBEABIXZ
// INLINE: 00532a40 ?clear@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 00532ae0 ??Eiterator@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 00532af0 ??Eiterator@?$_Tree@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 00532b30 ??0?$_Tree_val@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@IAE@ABU?$less@E@1@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@@Z
// INLINE: 00532b40 ??0?$_Tree_val@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@IAE@ABU?$less@I@1@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@@Z
// INLINE: 00532b50 ??0?$_Tree_val@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@IAE@ABU?$less@VSharedString@@@1@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@@Z
// INLINE: 00532b60 ?_Buynode@?$_Tree@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 00532e80 ?_Buynode@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 00533230 ?_Buynode@?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@2@XZ
// INLINE: 00533310 ??Eiterator@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@QAE?AV012@H@Z
// INLINE: 00533330 ??Eiterator@?$_Tree@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@QAE?AV012@H@Z
// INLINE: 00533350 ??Eiterator@?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@QAE?AV012@H@Z
// INLINE: 00533370 ??1_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 00533380 ?clear@?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 005333b0 ??0Result@?$LookupMap@EUDynamicBuffers@DirectX@@@@QAE@PAV?$map@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@@std@@ABE@Z
// Goes on to the next entry, for the two maps of buffers.
// INLINE: 005333f0 ?Next@Iterator@?$LookupMap@EUDynamicBuffers@DirectX@@@@QAEAAV12@XZ
// The same for the other map.
// INLINE: 00533400 ?Next@Iterator@?$LookupMap@IPAVStaticVB@DirectX@@@@QAEAAV12@XZ
// INLINE: 00533410 ?_Init@?$_Tree@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 00533500 ?_Init@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 005337e0 ?_Init@?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 00533a00 ??_G_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@QAEPAXI@Z
// INLINE: 00533b70 ??0?$_Tree@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@QAE@ABU?$less@I@1@ABV?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@@Z
// INLINE: 00533ba0 ??0?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@QAE@ABU?$less@E@1@ABV?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@@Z
// INLINE: 00533bd0 ?_Tidy@?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 00533c10 ??0?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@QAE@ABU?$less@VSharedString@@@1@ABV?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@@Z
// INLINE: 00533c40 ?_Tidy@?$_Tree@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 00533e00 ?destroy@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@@@QAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@@Z
// INLINE: 00533e10 ??1?$_Tree@V?$_Tmap_traits@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 00533e50 ??1?$_Tree@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 00534170 ?erase@?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 00534470 ?_Erase@?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00534500 ??1?$map@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@@std@@QAE@XZ
// INLINE: 00534540 ??1?$map@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@@std@@QAE@XZ
// INLINE: 00534580 ??0?$map@EUDynamicBuffers@DirectX@@U?$less@E@std@@V?$HeapAllocator@U?$pair@$$CBEUDynamicBuffers@DirectX@@@std@@@@@std@@QAE@XZ
// INLINE: 00534640 ??0?$map@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@@std@@QAE@XZ
// INLINE: 00534710 ??0?$LookupMap@EUDynamicBuffers@DirectX@@@@QAE@XZ
// INLINE: 00534780 ?Set@?$LookupMap@EUDynamicBuffers@DirectX@@@@QAEXABEABUDynamicBuffers@DirectX@@@Z
// INLINE: 005347b0 ??0?$LookupMap@VSharedString@@V1@@@QAE@XZ
// INLINE: 00534820 ?Set@?$LookupMap@IPAVStaticVB@DirectX@@@@QAEXABIABQAVStaticVB@DirectX@@@Z
// INLINE: 00534840 ?erase@?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 00534a60 ??_GShaderConstants@DirectX@@QAEPAXI@Z
// INLINE: 00534d00 ?_Tidy@?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 00534fa0 ??1?$_Tree@V?$_Tmap_traits@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 00535050 ??1?$map@VSharedString@@V1@U?$less@VSharedString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedString@@V1@@std@@@@@std@@QAE@XZ
// INLINE: 00535090 ??0?$map@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@@std@@QAE@XZ
// INLINE: 005350c0 ??0?$LookupMap@IPAVStaticVB@DirectX@@@@QAE@XZ
// INLINE: 005350f0 ??1?$LookupMap@VSharedString@@V1@@@QAE@XZ
// INLINE: 00533d40 ?insert@?$_Tree@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@_N@2@ABU?$pair@$$CBIPAVStaticVB@DirectX@@@2@@Z
// INLINE: 00534000 ?insert@?$_Tree@V?$_Tmap_traits@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@ABU?$pair@$$CBIPAVStaticVB@DirectX@@@2@@Z
// INLINE: 00534670 ??A?$map@IPAVStaticVB@DirectX@@U?$less@I@std@@V?$HeapAllocator@U?$pair@$$CBIPAVStaticVB@DirectX@@@std@@@@@std@@QAEAAPAVStaticVB@DirectX@@ABI@Z
