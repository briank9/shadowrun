// The functions of DecalList. AdeptDecalClip.cpp matches only without them.
#pragma once

#include "AdeptDecalSet.h"

// The exe has a copy of these.
// INLINE: 00507380 ?SetSize@?$DecalList@UDecalVertex@Adept@@@Adept@@QAEXI@Z
// INLINE: 00507480 ?SetSize@?$DecalList@UDecalPoint@Adept@@@Adept@@QAEXI@Z
// INSTANTIATE: template class Adept::DecalList<Adept::DecalPoint>;
// INSTANTIATE: template class Adept::DecalList<Adept::DecalVertex>;
// INLINE: 00504c30 ?size@?$vector@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@QBEIXZ
// INLINE: 00504c50 ??A?$vector@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@QBEABUDecalPoint@Adept@@I@Z
// INLINE: 00504c60 ??A?$vector@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@QAEAAUDecalPoint@Adept@@I@Z
// INLINE: 00504c70 ?capacity@?$vector@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@QBEIXZ
// INLINE: 00504c90 ?_Xlen@?$vector@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@KAXXZ
// INLINE: 00504d20 ?capacity@?$vector@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@QBEIXZ
// INLINE: 00504d40 ?size@?$vector@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@QBEIXZ
// INLINE: 00504d60 ?_Xlen@?$vector@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@KAXXZ
// INLINE: 00504dc0 ??0?$HeapAllocator@UDecalPoint@Adept@@@@QAE@XZ
// INLINE: 00504df0 ??0?$HeapAllocator@UDecalPoint@Adept@@@@QAE@ABV0@@Z
// INLINE: 00504e00 ?max_size@?$HeapAllocator@UDecalPoint@Adept@@@@QBEIXZ
// INLINE: 00504e60 ??0?$HeapAllocator@UDecalVertex@Adept@@@@QAE@ABV0@@Z
// INLINE: 00504e70 ?max_size@?$HeapAllocator@UDecalVertex@Adept@@@@QBEIXZ
// INLINE: 00504ed0 ??0?$_Vector_const_iterator@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@QAE@PAUDecalPoint@Adept@@@Z
// INLINE: 00504f00 ??0?$_Vector_iterator@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@QAE@PAUDecalPoint@Adept@@@Z
// INLINE: 00504f30 ??Y?$_Vector_const_iterator@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@QAEAAV01@H@Z
// INLINE: 00504f50 ??8?$_Vector_const_iterator@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@QBE_NABV01@@Z
// INLINE: 00504f70 ??Y?$_Vector_const_iterator@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@QAEAAV01@H@Z
// INLINE: 00504f90 ??8?$_Vector_const_iterator@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@QBE_NABV01@@Z
// INLINE: 00505030 ??$_Iter_random@PAUDecalPoint@Adept@@PAU12@@std@@YA?AUrandom_access_iterator_tag@0@ABQAUDecalPoint@Adept@@0@Z
// INLINE: 00505170 ??$_Ptr_cat@PAUDecalPoint@Adept@@PAU12@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAPAUDecalPoint@Adept@@0@Z
// INLINE: 00505190 ??$_Copy_opt@PAUDecalPoint@Adept@@PAU12@Urandom_access_iterator_tag@std@@@std@@YAPAUDecalPoint@Adept@@PAU12@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005051c0 ??$_Fill@PAUDecalPoint@Adept@@U12@@std@@YAXPAUDecalPoint@Adept@@0ABU12@@Z
// INLINE: 005051f0 ??$_Move_cat@PAUDecalPoint@Adept@@@std@@YA?AU_Undefined_move_tag@0@ABQAUDecalPoint@Adept@@@Z
// INLINE: 00505200 ??$_Iter_random@PAUDecalVertex@Adept@@PAU12@@std@@YA?AUrandom_access_iterator_tag@0@ABQAUDecalVertex@Adept@@0@Z
// INLINE: 00505210 ??$_Ptr_cat@PAUDecalVertex@Adept@@PAU12@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAPAUDecalVertex@Adept@@0@Z
// INLINE: 00505220 ??4DecalVertex@Adept@@QAEAAU01@ABU01@@Z
// INLINE: 00505270 ?construct@?$HeapAllocator@UDecalPoint@Adept@@@@QAEXPAUDecalPoint@Adept@@ABU23@@Z
// INLINE: 00505290 ?destroy@?$HeapAllocator@UDecalPoint@Adept@@@@QAEXPAUDecalPoint@Adept@@@Z
// INLINE: 005052f0 ?destroy@?$HeapAllocator@UDecalVertex@Adept@@@@QAEXPAUDecalVertex@Adept@@@Z
// INLINE: 00505320 ??$_Copy_backward_opt@PAUDecalPoint@Adept@@PAU12@Urandom_access_iterator_tag@std@@@std@@YAPAUDecalPoint@Adept@@PAU12@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00505350 ??$_Copy_backward_opt@PAUDecalVertex@Adept@@PAU12@Urandom_access_iterator_tag@std@@@std@@YAPAUDecalVertex@Adept@@PAU12@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005053e0 ??$_Ptr_cat@V?$_Vector_const_iterator@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@PAUDecalPoint@Adept@@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAV?$_Vector_const_iterator@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@0@AAPAUDecalPoint@Adept@@@Z
// INLINE: 005053f0 ??$_Uninit_copy@PAUDecalPoint@Adept@@PAU12@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@YAPAUDecalPoint@Adept@@PAU12@00AAV?$HeapAllocator@UDecalPoint@Adept@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00505490 ??E?$_Vector_const_iterator@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@QAEAAV01@XZ
// INLINE: 005054b0 ??E?$_Vector_const_iterator@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@QAEAAV01@XZ
// INLINE: 005057f0 ?GetCount@?$DecalList@UDecalPoint@Adept@@@Adept@@QBEIXZ
// INLINE: 00505830 ?max_size@?$vector@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@QBEIXZ
// INLINE: 00505850 ?allocate@?$HeapAllocator@UDecalPoint@Adept@@@@QAEPAUDecalPoint@Adept@@I@Z
// INLINE: 005058a0 ?max_size@?$vector@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@QBEIXZ
// INLINE: 005058c0 ?allocate@?$HeapAllocator@UDecalVertex@Adept@@@@QAEPAUDecalVertex@Adept@@I@Z
// INLINE: 00505970 ??Y?$_Vector_iterator@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@QAEAAV01@H@Z
// INLINE: 005059b0 ??Y?$_Vector_iterator@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@QAEAAV01@H@Z
// INLINE: 005059f0 ??$unchecked_copy@PAUDecalPoint@Adept@@PAU12@@stdext@@YAPAUDecalPoint@Adept@@PAU12@00@Z
// INLINE: 00505a30 ??$fill@PAUDecalPoint@Adept@@U12@@std@@YAXPAUDecalPoint@Adept@@0ABU12@@Z
// INLINE: 00505ae0 ??$_Uninit_fill_n@PAUDecalPoint@Adept@@IU12@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@YAXPAUDecalPoint@Adept@@IABU12@AAV?$HeapAllocator@UDecalPoint@Adept@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00505b80 ??$_Unchecked_move_backward@PAUDecalPoint@Adept@@PAU12@@stdext@@YAPAUDecalPoint@Adept@@PAU12@00@Z
// INLINE: 00505bc0 ??$_Copy_opt@PAUDecalVertex@Adept@@PAU12@Urandom_access_iterator_tag@std@@@std@@YAPAUDecalVertex@Adept@@PAU12@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00505c40 ??$_Fill@PAUDecalVertex@Adept@@U12@@std@@YAXPAUDecalVertex@Adept@@0ABU12@@Z
// INLINE: 00505cb0 ??$_Move_backward_opt@PAUDecalVertex@Adept@@PAU12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAUDecalVertex@Adept@@PAU12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00505d40 ??E?$_Vector_iterator@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@QAEAAV01@XZ
// INLINE: 00505d60 ??E?$_Vector_iterator@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@QAEAAV01@XZ
// INLINE: 00505db0 ?begin@?$vector@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@QAE?AV?$_Vector_iterator@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@2@XZ
// INLINE: 00505dc0 ?end@?$vector@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@QAE?AV?$_Vector_iterator@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@2@XZ
// INLINE: 00505dd0 ?_Buy@?$vector@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@IAE_NI@Z
// INLINE: 00505e20 ?begin@?$vector@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@QAE?AV?$_Vector_iterator@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@2@XZ
// INLINE: 00505e30 ?end@?$vector@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@QAE?AV?$_Vector_iterator@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@2@XZ
// INLINE: 00505e40 ?_Buy@?$vector@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@IAE_NI@Z
// INLINE: 00505e90 ??H?$_Vector_const_iterator@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@QBE?AV01@H@Z
// INLINE: 00505eb0 ??H?$_Vector_const_iterator@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@QBE?AV01@H@Z
// INLINE: 00505f70 ??$unchecked_uninitialized_copy@PAUDecalPoint@Adept@@PAU12@V?$HeapAllocator@UDecalPoint@Adept@@@@@stdext@@YAPAUDecalPoint@Adept@@PAU12@00AAV?$HeapAllocator@UDecalPoint@Adept@@@@@Z
// INLINE: 00505fa0 ??$_Destroy_range@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@YAXPAUDecalPoint@Adept@@0AAV?$HeapAllocator@UDecalPoint@Adept@@@@U_Nonscalar_ptr_iterator_tag@0@@Z
// INLINE: 00505fe0 ??$_Move_backward_opt@PAUDecalPoint@Adept@@PAU12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAUDecalPoint@Adept@@PAU12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00506020 ??$unchecked_copy@PAUDecalVertex@Adept@@PAU12@@stdext@@YAPAUDecalVertex@Adept@@PAU12@00@Z
// INLINE: 00506060 ??$_Unchecked_move_backward@PAUDecalVertex@Adept@@PAU12@@stdext@@YAPAUDecalVertex@Adept@@PAU12@00@Z
// INLINE: 00506090 ??$_Uninit_move@PAUDecalPoint@Adept@@PAU12@V?$HeapAllocator@UDecalPoint@Adept@@@@U_Undefined_move_tag@std@@@std@@YAPAUDecalPoint@Adept@@PAU12@00AAV?$HeapAllocator@UDecalPoint@Adept@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005060b0 ??$_Uninit_move@PAUDecalVertex@Adept@@PAU12@V?$HeapAllocator@UDecalVertex@Adept@@@@U_Undefined_move_tag@std@@@std@@YAPAUDecalVertex@Adept@@PAU12@00AAV?$HeapAllocator@UDecalVertex@Adept@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005060d0 ??$_Uninit_copy@V?$_Vector_iterator@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@PAUDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@YAPAUDecalPoint@Adept@@V?$_Vector_iterator@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@0@0PAU12@AAV?$HeapAllocator@UDecalPoint@Adept@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00506190 ??0?$vector@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@QAE@XZ
// INLINE: 005061a0 ??0?$vector@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@QAE@XZ
// INLINE: 005061b0 ?_Destroy@?$vector@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@IAEXPAUDecalPoint@Adept@@0@Z
// INLINE: 005061c0 ?_Tidy@?$vector@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@IAEXXZ
// INLINE: 005061f0 ?_Ufill@?$vector@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@IAEPAUDecalPoint@Adept@@PAU34@IABU34@@Z
// INLINE: 00506230 ?_Destroy@?$vector@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@IAEXPAUDecalVertex@Adept@@0@Z
// INLINE: 00506240 ?_Tidy@?$vector@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@IAEXXZ
// INLINE: 00506270 ?_Ufill@?$vector@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@IAEPAUDecalVertex@Adept@@PAU34@IABU34@@Z
// INLINE: 005062b0 ?erase@?$vector@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@QAE?AV?$_Vector_iterator@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@2@V32@0@Z
// INLINE: 005062e0 ?erase@?$vector@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@QAE?AV?$_Vector_iterator@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@2@V32@0@Z
// INLINE: 00506320 ??$_Unchecked_uninitialized_move@V?$_Vector_iterator@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@PAUDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@stdext@@YAPAUDecalPoint@Adept@@V?$_Vector_iterator@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@0PAU12@AAV?$HeapAllocator@UDecalPoint@Adept@@@@@Z
// INLINE: 00506350 ??$_Unchecked_uninitialized_move@V?$_Vector_iterator@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@PAUDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@stdext@@YAPAUDecalVertex@Adept@@V?$_Vector_iterator@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@0PAU12@AAV?$HeapAllocator@UDecalVertex@Adept@@@@@Z
// INLINE: 005064f0 ??1?$DecalList@UDecalPoint@Adept@@@Adept@@QAE@XZ
// INLINE: 00506610 ??0?$DecalList@UDecalVertex@Adept@@@Adept@@QAE@XZ
// INLINE: 00506630 ??1?$DecalList@UDecalVertex@Adept@@@Adept@@QAE@XZ
// INLINE: 00506660 ??0?$DecalList@UDecalPoint@Adept@@@Adept@@QAE@XZ
// INLINE: 005066b0 ?_Insert_n@?$vector@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@IAEXV?$_Vector_iterator@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@2@IABUDecalPoint@Adept@@@Z
// INLINE: 00506df0 ?resize@?$vector@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@QAEXIUDecalPoint@Adept@@@Z
// INLINE: 00506e90 ?insert@?$vector@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@QAE?AV?$_Vector_iterator@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@2@V32@ABUDecalPoint@Adept@@@Z
// INLINE: 00506f00 ?resize@?$vector@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@QAEXIUDecalVertex@Adept@@@Z
// INLINE: 00506fa0 ?insert@?$vector@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@QAE?AV?$_Vector_iterator@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@2@V32@ABUDecalVertex@Adept@@@Z
// INLINE: 00507010 ??$_Umove@V?$_Vector_iterator@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@@?$vector@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@IAEPAUDecalPoint@Adept@@V?$_Vector_iterator@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@1@0PAU23@@Z
// INLINE: 00507040 ??$_Umove@V?$_Vector_iterator@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@@?$vector@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@IAEPAUDecalVertex@Adept@@V?$_Vector_iterator@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@1@0PAU23@@Z
// INLINE: 005070a0 ?reserve@?$vector@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@QAEXI@Z
// INLINE: 005071e0 ?Append@?$DecalList@UDecalPoint@Adept@@@Adept@@QAEXABUDecalPoint@2@@Z
// INLINE: 00507270 ?reserve@?$vector@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@QAEXI@Z
// INLINE: 005073e0 ?push_back@?$vector@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@QAEXABUDecalVertex@Adept@@@Z
// INLINE: 00504d00 ??$_Destroy_range@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@YAXPAUDecalPoint@Adept@@0AAV?$HeapAllocator@UDecalPoint@Adept@@@@@Z
// INLINE: 00504d10 ?deallocate@?$HeapAllocator@UDecalPoint@Adept@@@@QAEXPAUDecalPoint@Adept@@I@Z
// INLINE: 00504de0 ?deallocate@?$HeapAllocator@UDecalVertex@Adept@@@@QAEXPAUDecalVertex@Adept@@I@Z
// INLINE: 00504ee0 ??G?$_Vector_const_iterator@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@QBEHABV01@@Z
// INLINE: 00504f10 ??G?$_Vector_const_iterator@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@QBEHABV01@@Z
// INLINE: 00505160 ??$_Move_cat@PAUDecalVertex@Adept@@@std@@YA?AU_Undefined_move_tag@0@ABQAUDecalVertex@Adept@@@Z
// INLINE: 005052a0 ?construct@?$HeapAllocator@UDecalVertex@Adept@@@@QAEXPAUDecalVertex@Adept@@ABU23@@Z
// INLINE: 005053d0 ??$_Ptr_cat@V?$_Vector_const_iterator@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@PAUDecalVertex@Adept@@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAV?$_Vector_const_iterator@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@0@AAPAUDecalVertex@Adept@@@Z
// INLINE: 00505420 ??$_Uninit_copy@PAUDecalVertex@Adept@@PAU12@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@YAPAUDecalVertex@Adept@@PAU12@00AAV?$HeapAllocator@UDecalVertex@Adept@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00505840 ??0?$_Vector_val@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@IAE@V?$HeapAllocator@UDecalPoint@Adept@@@@@Z
// INLINE: 005058b0 ??0?$_Vector_val@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@IAE@V?$HeapAllocator@UDecalVertex@Adept@@@@@Z
// INLINE: 00505920 ??G?$_Vector_iterator@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@QBEHABV?$_Vector_const_iterator@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@1@@Z
// INLINE: 00505950 ??G?$_Vector_iterator@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@QBEHABV?$_Vector_const_iterator@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@1@@Z
// INLINE: 00505990 ??9?$_Vector_const_iterator@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@QBE_NABV01@@Z
// INLINE: 005059d0 ??9?$_Vector_const_iterator@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@QBE_NABV01@@Z
// INLINE: 00505b10 ??$_Destroy_range@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@YAXPAUDecalVertex@Adept@@0AAV?$HeapAllocator@UDecalVertex@Adept@@@@U_Nonscalar_ptr_iterator_tag@0@@Z
// INLINE: 00505b20 ??$_Uninit_fill_n@PAUDecalVertex@Adept@@IU12@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@YAXPAUDecalVertex@Adept@@IABU12@AAV?$HeapAllocator@UDecalVertex@Adept@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00505d00 ??$unchecked_uninitialized_fill_n@PAUDecalPoint@Adept@@IU12@V?$HeapAllocator@UDecalPoint@Adept@@@@@stdext@@YAXPAUDecalPoint@Adept@@IABU12@AAV?$HeapAllocator@UDecalPoint@Adept@@@@@Z
// INLINE: 00505f60 ??$_Destroy_range@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@YAXPAUDecalVertex@Adept@@0AAV?$HeapAllocator@UDecalVertex@Adept@@@@@Z
// INLINE: 00505fb0 ??$unchecked_uninitialized_fill_n@PAUDecalVertex@Adept@@IU12@V?$HeapAllocator@UDecalVertex@Adept@@@@@stdext@@YAXPAUDecalVertex@Adept@@IABU12@AAV?$HeapAllocator@UDecalVertex@Adept@@@@@Z
// INLINE: 00506380 ??$unchecked_uninitialized_copy@V?$_Vector_const_iterator@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@PAUDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@stdext@@YAPAUDecalPoint@Adept@@V?$_Vector_const_iterator@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@0PAU12@AAV?$HeapAllocator@UDecalPoint@Adept@@@@@Z
// INLINE: 005063b0 ??$unchecked_uninitialized_copy@V?$_Vector_const_iterator@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@PAUDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@stdext@@YAPAUDecalVertex@Adept@@V?$_Vector_const_iterator@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@0PAU12@AAV?$HeapAllocator@UDecalVertex@Adept@@@@@Z
// INLINE: 005064c0 ??1?$vector@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@QAE@XZ
// INLINE: 00506520 ??$_Ucopy@V?$_Vector_const_iterator@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@@?$vector@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@IAEPAUDecalPoint@Adept@@V?$_Vector_const_iterator@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@1@0PAU23@@Z
// INLINE: 00506550 ??$_Umove@PAUDecalPoint@Adept@@@?$vector@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@IAEPAUDecalPoint@Adept@@PAU23@00@Z
// INLINE: 00506580 ??$_Uninit_move@V?$_Vector_iterator@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@PAUDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@U_Undefined_move_tag@2@@std@@YAPAUDecalPoint@Adept@@V?$_Vector_iterator@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@0@0PAU12@AAV?$HeapAllocator@UDecalPoint@Adept@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005065a0 ??$_Uninit_move@V?$_Vector_iterator@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@PAUDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@U_Undefined_move_tag@2@@std@@YAPAUDecalVertex@Adept@@V?$_Vector_iterator@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@0@0PAU12@AAV?$HeapAllocator@UDecalVertex@Adept@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00506680 ??1?$vector@UDecalPoint@Adept@@V?$HeapAllocator@UDecalPoint@Adept@@@@@std@@QAE@XZ
// INLINE: 00506970 ?_Insert_n@?$vector@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@IAEXV?$_Vector_iterator@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@2@IABUDecalVertex@Adept@@@Z
// INSTANTIATE: template class std::vector<Adept::DecalPoint, HeapAllocator<Adept::DecalPoint> >;
// INSTANTIATE: template class std::vector<Adept::DecalVertex, HeapAllocator<Adept::DecalVertex> >;
namespace Adept
{
template <class T> unsigned DecalList<T>::GetCount() const { return size(); }

template <class T> void DecalList<T>::SetSize(unsigned count) { resize(count, T()); }
// What push_back of the library does. Written out, as cl makes a jump out of a call.
template <class T> void DecalList<T>::Append(const T& value)
{
    if (this->size() < this->capacity())
        this->_Mylast = this->_Ufill(this->_Mylast, 1, value);
    else
        this->insert(this->end(), value);
}
}
