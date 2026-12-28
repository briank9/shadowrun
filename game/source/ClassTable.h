// Finds the classes of the game by their numbers.
#pragma once

#include "ClassData.h"
#include <vector>

// The classes of one part of the engine. Which number a part has says ClassData.h.
class ClassGroup : public std::vector<ClassData*>
{
public:
    ClassGroup() { reserve(128); }
};

class ClassTable : public std::vector<ClassGroup>
{
public:
    ClassTable() { reserve(25); }
};
// INLINE: 00482050 ??$_Ucopy@PAPAVClassData@@@?$vector@PAVClassData@@V?$allocator@PAVClassData@@@std@@@std@@IAEPAPAVClassData@@PAPAV2@00@Z
// INLINE: 00482090 ??$_Fill_n@PAPAVClassData@@IPAV1@Urandom_access_iterator_tag@std@@@std@@YAXPAPAVClassData@@IABQAV1@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 004820f0 ??$_Destroy@VClassGroup@@@std@@YAXPAVClassGroup@@@Z
// INLINE: 00482120 ??4?$vector@PAVClassData@@V?$allocator@PAVClassData@@@std@@@std@@QAEAAV01@ABV01@@Z
// INLINE: 00482280 ?_Ufill@?$vector@PAVClassData@@V?$allocator@PAVClassData@@@std@@@std@@IAEPAPAVClassData@@PAPAV3@IABQAV3@@Z
// INLINE: 004822b0 ??0?$vector@PAVClassData@@V?$allocator@PAVClassData@@@std@@@std@@QAE@ABV01@@Z
// INLINE: 00482380 ?destroy@?$allocator@VClassGroup@@@std@@QAEXPAVClassGroup@@@Z
// INLINE: 004823c0 ??4ClassGroup@@QAEAAV0@ABV0@@Z
// INLINE: 004823e0 ??$_Copy_backward_opt@PAVClassGroup@@PAV1@Urandom_access_iterator_tag@std@@@std@@YAPAVClassGroup@@PAV1@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00482420 ?reserve@?$vector@PAVClassData@@V?$allocator@PAVClassData@@@std@@@std@@QAEXI@Z
// INLINE: 00482510 ?_Insert_n@?$vector@PAVClassData@@V?$allocator@PAVClassData@@@std@@@std@@IAEXV?$_Vector_iterator@PAVClassData@@V?$allocator@PAVClassData@@@std@@@2@IABQAVClassData@@@Z
// INLINE: 004826d0 ??0ClassGroup@@QAE@ABV0@@Z
// INLINE: 004826f0 ??$_Destroy_range@VClassGroup@@V?$allocator@VClassGroup@@@std@@@std@@YAXPAVClassGroup@@0AAV?$allocator@VClassGroup@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z
// INLINE: 00482730 ??$_Copy_opt@PAVClassGroup@@PAV1@Urandom_access_iterator_tag@std@@@std@@YAPAVClassGroup@@PAV1@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00482770 ??$_Fill@PAVClassGroup@@V1@@std@@YAXPAVClassGroup@@0ABV1@@Z
// INLINE: 004827a0 ??$_Move_backward_opt@PAVClassGroup@@PAV1@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@3@@std@@YAPAVClassGroup@@PAV1@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 004827d0 ??$_Construct@VClassGroup@@V1@@std@@YAXPAVClassGroup@@ABV1@@Z
// INLINE: 00482830 ??0ClassGroup@@QAE@XZ
// INLINE: 00482890 ??$_Destroy_range@VClassGroup@@V?$allocator@VClassGroup@@@std@@@std@@YAXPAVClassGroup@@0AAV?$allocator@VClassGroup@@@0@@Z
// INLINE: 004828b0 ?resize@?$vector@PAVClassData@@V?$allocator@PAVClassData@@@std@@@std@@QAEXIPAVClassData@@@Z
// INLINE: 00482920 ??$unchecked_copy@PAVClassGroup@@PAV1@@stdext@@YAPAVClassGroup@@PAV1@00@Z
// INLINE: 00482950 ??$fill@PAVClassGroup@@V1@@std@@YAXPAVClassGroup@@0ABV1@@Z
// INLINE: 00482980 ??$_Unchecked_move_backward@PAVClassGroup@@PAV1@@stdext@@YAPAVClassGroup@@PAV1@00@Z
// INLINE: 004829b0 ?construct@?$allocator@VClassGroup@@@std@@QAEXPAVClassGroup@@ABV3@@Z
// INLINE: 004829d0 ??$_Uninit_copy@V?$_Vector_iterator@VClassGroup@@V?$allocator@VClassGroup@@@std@@@std@@PAVClassGroup@@V?$allocator@VClassGroup@@@2@@std@@YAPAVClassGroup@@V?$_Vector_iterator@VClassGroup@@V?$allocator@VClassGroup@@@std@@@0@0PAV1@AAV?$allocator@VClassGroup@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00482a80 ??$_Uninit_copy@PAVClassGroup@@PAV1@V?$allocator@VClassGroup@@@std@@@std@@YAPAVClassGroup@@PAV1@00AAV?$allocator@VClassGroup@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00482b30 ?_Destroy@?$vector@VClassGroup@@V?$allocator@VClassGroup@@@std@@@std@@IAEXPAVClassGroup@@0@Z
// INLINE: 00482ba0 ?erase@?$vector@VClassGroup@@V?$allocator@VClassGroup@@@std@@@std@@QAE?AV?$_Vector_iterator@VClassGroup@@V?$allocator@VClassGroup@@@std@@@2@V32@0@Z
// INLINE: 00482c10 ??$_Uninit_fill_n@PAVClassGroup@@IV1@V?$allocator@VClassGroup@@@std@@@std@@YAXPAVClassGroup@@IABV1@AAV?$allocator@VClassGroup@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00482dc0 ??$unchecked_uninitialized_copy@V?$_Vector_const_iterator@PAVClassData@@V?$allocator@PAVClassData@@@std@@@std@@PAPAVClassData@@V?$allocator@PAVClassData@@@2@@stdext@@YAPAPAVClassData@@V?$_Vector_const_iterator@PAVClassData@@V?$allocator@PAVClassData@@@std@@@std@@0PAPAV1@AAV?$allocator@PAVClassData@@@3@@Z
// INLINE: 00482e90 ?_Ufill@?$vector@VClassGroup@@V?$allocator@VClassGroup@@@std@@@std@@IAEPAVClassGroup@@PAV3@IABV3@@Z
// INLINE: 00482fc0 ??$_Umove@PAVClassGroup@@@?$vector@VClassGroup@@V?$allocator@VClassGroup@@@std@@@std@@IAEPAVClassGroup@@PAV2@00@Z
// INLINE: 00482ff0 ?reserve@?$vector@VClassGroup@@V?$allocator@VClassGroup@@@std@@@std@@QAEXI@Z
// INLINE: 004830f0 ?_Insert_n@?$vector@VClassGroup@@V?$allocator@VClassGroup@@@std@@@std@@IAEXV?$_Vector_iterator@VClassGroup@@V?$allocator@VClassGroup@@@std@@@2@IABVClassGroup@@@Z
// INLINE: 00483390 ??0ClassTable@@QAE@XZ
// INLINE: 00483480 ?resize@?$vector@VClassGroup@@V?$allocator@VClassGroup@@@std@@@std@@QAEXIVClassGroup@@@Z
// INLINE: 00483540 ?resize@?$vector@VClassGroup@@V?$allocator@VClassGroup@@@std@@@std@@QAEXI@Z
extern ClassTable* g_classTable;                                       // 0x0126b690

void CreateClassTable();
void DeleteClassTable();
void SetClass(int group, int number, ClassData* classData);
