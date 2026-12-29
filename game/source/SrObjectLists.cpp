// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrObjectLists.cpp - the name is ours. The copies of the container functions that the compiler has made for the members of sr::Object: the
// list of the attached things, the notes about damage, the arrays of joints, rigs and tables and the references of its other members. They
// stand between 0x008da130 and 0x008e7404 in the exe, among the functions of SrObject.cpp.
// Several of the small ones have the same code as others of the same container; which address belongs to which one follows the order in
// which the compiler writes them and is not certain.
#include "SrObject.h"
#include "AttachedListCode.h"
#include "ObjectAnimStateEngine.h"
#include "Phenomena.h"

// The containers themselves, then the address of each copy.
// INSTANTIATE: template class std::vector<AimConstraint*, HeapAllocator<AimConstraint*> >;
// INSTANTIATE: template class std::_Vector_iterator<AimConstraint*, HeapAllocator<AimConstraint*> >;
// INSTANTIATE: template class std::_Vector_const_iterator<AimConstraint*, HeapAllocator<AimConstraint*> >;
// INSTANTIATE: template class HeapAllocator<AimConstraint*>;
// INSTANTIATE: template class HeapAllocator<DamageNote>;
// INSTANTIATE: template class std::list<DamageNote, HeapAllocator<DamageNote> >::_Iterator<true>;
// INSTANTIATE: template class std::list<DamageNote, HeapAllocator<DamageNote> >::_Const_iterator<true>;
// INSTANTIATE: template class std::list<DamageNote, HeapAllocator<DamageNote> >::_Iterator<false>;
// INSTANTIATE: template class std::list<DamageNote, HeapAllocator<DamageNote> >::_Const_iterator<false>;
// INSTANTIATE: template std::list<DamageNote, HeapAllocator<DamageNote> >::list();
// INSTANTIATE: template std::list<DamageNote, HeapAllocator<DamageNote> >::list(const HeapAllocator<DamageNote>&);
// INSTANTIATE: template std::list<DamageNote, HeapAllocator<DamageNote> >::~list();
// INSTANTIATE: template unsigned int std::list<DamageNote, HeapAllocator<DamageNote> >::size() const;
// INSTANTIATE: template bool std::list<DamageNote, HeapAllocator<DamageNote> >::empty() const;
// INSTANTIATE: template unsigned int std::list<DamageNote, HeapAllocator<DamageNote> >::max_size() const;
// INSTANTIATE: template std::list<DamageNote, HeapAllocator<DamageNote> >::iterator std::list<DamageNote, HeapAllocator<DamageNote> >::begin();
// INSTANTIATE: template std::list<DamageNote, HeapAllocator<DamageNote> >::iterator std::list<DamageNote, HeapAllocator<DamageNote> >::end();
// INSTANTIATE: template std::list<DamageNote, HeapAllocator<DamageNote> >::reverse_iterator std::list<DamageNote, HeapAllocator<DamageNote> >::rbegin();
// INSTANTIATE: template const DamageNote& std::list<DamageNote, HeapAllocator<DamageNote> >::back() const;
// INSTANTIATE: template std::list<DamageNote, HeapAllocator<DamageNote> >::iterator std::list<DamageNote, HeapAllocator<DamageNote> >::erase(std::list<DamageNote, HeapAllocator<DamageNote> >::iterator);
// INSTANTIATE: template std::list<DamageNote, HeapAllocator<DamageNote> >::iterator std::list<DamageNote, HeapAllocator<DamageNote> >::erase(std::list<DamageNote, HeapAllocator<DamageNote> >::iterator, std::list<DamageNote, HeapAllocator<DamageNote> >::iterator);
// INSTANTIATE: template void std::list<DamageNote, HeapAllocator<DamageNote> >::clear();
// INSTANTIATE: template void std::list<DamageNote, HeapAllocator<DamageNote> >::push_back(const DamageNote&);
// INSTANTIATE: template void std::list<DamageNote, HeapAllocator<DamageNote> >::splice(std::list<DamageNote, HeapAllocator<DamageNote> >::iterator, std::list<DamageNote, HeapAllocator<DamageNote> >&);
// INSTANTIATE: template void std::list<DamageNote, HeapAllocator<DamageNote> >::splice(std::list<DamageNote, HeapAllocator<DamageNote> >::iterator, std::list<DamageNote, HeapAllocator<DamageNote> >&, std::list<DamageNote, HeapAllocator<DamageNote> >::iterator, std::list<DamageNote, HeapAllocator<DamageNote> >::iterator);
// INSTANTIATE: template void std::list<DamageNote, HeapAllocator<DamageNote> >::merge(std::list<DamageNote, HeapAllocator<DamageNote> >&);
// INSTANTIATE: template void std::list<DamageNote, HeapAllocator<DamageNote> >::swap(std::list<DamageNote, HeapAllocator<DamageNote> >&);
// INSTANTIATE: template void std::list<DamageNote, HeapAllocator<DamageNote> >::sort();
// INSTANTIATE: template void std::list<DamageNote, HeapAllocator<DamageNote> >::insert(std::list<DamageNote, HeapAllocator<DamageNote> >::iterator, std::list<DamageNote, HeapAllocator<DamageNote> >::const_iterator, std::list<DamageNote, HeapAllocator<DamageNote> >::const_iterator);
// INSTANTIATE: template class Array<Adept::JointElement*>;
// INSTANTIATE: template class Array<Adept::Site*>;
// INSTANTIATE: template class Array<NodeReference<FasaAnim::RedirectionTable> >;
// INSTANTIATE: template class NodeReference<FasaAnim::RedirectionTable>;
// INSTANTIATE: template class ObjectHandle<sr::ObjectAnimStateEngine>;
// INSTANTIATE: template class ObjectHandle<sr::Phenomena>;
// INSTANTIATE: template class ObjectList<sr::Phenomena>;
// INSTANTIATE: template class Array<ObjectHandle<FasaAnim::Rig> >;
// INSTANTIATE: template class FasaAnim::SizedArray<ObjectHandle<FasaAnim::Rig> >;
// INLINE: 008da130 ??_F?$_Vector_val@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@std@@QAEXXZ
// INLINE: 008da140 ??1?$ObjectList@VPhenomena@sr@@@@QAE@XZ
// INLINE: 008da540 ??A?$_Vector_const_iterator@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@std@@QBEABQAVAimConstraint@@H@Z
// INLINE: 008da550 ??C?$_Vector_const_iterator@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@std@@QBEPBQAVAimConstraint@@XZ
// INLINE: 008da560 ?size@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@QBEIXZ
// INLINE: 008da590 ??0?$Array@PAVJointElement@Adept@@@@QAE@XZ
// INLINE: 008da5a0 ??A?$_Vector_iterator@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@std@@QBEAAPAVAimConstraint@@H@Z
// INLINE: 008da5b0 ?front@?$vector@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@std@@QBEABQAVAimConstraint@@XZ
// INLINE: 008da5c0 ??$_Iter_cat@V?$_Iterator@$0A@@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@@std@@YA?AUbidirectional_iterator_tag@0@ABV?$_Iterator@$0A@@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@0@@Z
// INLINE: 008da5d0 ?_Prevnode@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@KAAAPAU_Node@?$_List_nod@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@2@PAU342@@Z
// INLINE: 008da5e0 ?empty@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@QBE_NXZ
// INLINE: 008da5f0 ??0?$HeapAllocator@UDamageNote@@@@QAE@XZ
// INLINE: 008da620 ?destroy@?$HeapAllocator@UDamageNote@@@@QAEXPAUDamageNote@@@Z
// INLINE: 008da640 ??8?$_Vector_const_iterator@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@std@@QBE_NABV01@@Z
// INLINE: 008da660 ??E?$_Const_iterator@$00@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@QAEAAV012@XZ
// INLINE: 008da670 ??8?$_Const_iterator@$0A@@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@QBE_NABV012@@Z
// INLINE: 008da690 ?_Mynode@?$_Const_iterator@$0A@@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@QBEPAU_Node@?$_List_nod@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@3@XZ
// INLINE: 008da6a0 ??0?$reverse_iterator@V?$_Vector_iterator@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@std@@@std@@QAE@V?$_Vector_iterator@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@1@@Z
// INLINE: 008da6c0 ?capacity@?$vector@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@std@@QBEIXZ
// INLINE: 008da6e0 ?size@?$vector@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@std@@QBEIXZ
// INLINE: 008da700 ??0?$HeapAllocator@PAVAimConstraint@@@@QAE@XZ
// INLINE: 008da720 ??0?$Array@PAVSite@Adept@@@@QAE@XZ
// INLINE: 008da730 ?_Myval@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@KAAAUDamageNote@@PAU_Node@?$_List_nod@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@2@@Z
// INLINE: 008da740 ??0?$HeapAllocator@PAVAimConstraint@@@@QAE@ABV0@@Z
// INLINE: 008da750 ?construct@?$HeapAllocator@PAVAimConstraint@@@@QAEXPAPAVAimConstraint@@ABQAV2@@Z
// INLINE: 008da770 ?destroy@?$HeapAllocator@PAVAimConstraint@@@@QAEXPAPAVAimConstraint@@@Z
// INLINE: 008da780 ??0?$_Vector_const_iterator@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@std@@QAE@XZ
// INLINE: 008da790 ??D?$_Vector_const_iterator@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@std@@QBEABQAVAimConstraint@@XZ
// INLINE: 008da7a0 ??E?$_Vector_const_iterator@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@std@@QAEAAV01@XZ
// INLINE: 008da7b0 ??0?$_Vector_const_iterator@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@std@@QAE@PAPAVAimConstraint@@@Z
// INLINE: 008da7c0 ??F?$_Const_iterator@$0A@@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@QAEAAV012@XZ
// INLINE: 008da7d0 ?_Xlen@?$_Vector_const_iterator@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@std@@SAXXZ
// INLINE: 008da830 ??0?$HeapAllocator@UDamageNote@@@@QAE@ABV0@@Z
// INLINE: 008da850 ??0?$_Const_iterator@$0A@@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@QAE@PAU_Node@?$_List_nod@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@2@@Z
// INLINE: 008da860 ?max_size@?$HeapAllocator@PAVAimConstraint@@@@QBEIXZ
// INLINE: 008da870 ?max_size@?$HeapAllocator@UDamageNote@@@@QBEIXZ
// INLINE: 008da880 ??G?$_Vector_const_iterator@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@std@@QBEHABV01@@Z
// INLINE: 008da890 ??Y?$_Vector_const_iterator@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@std@@QAEAAV01@H@Z
// INLINE: 008da8b0 ?_Nextnode@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@KAAAPAU_Node@?$_List_nod@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@2@PAU342@@Z
// INLINE: 008da900 ??$swap@PAPAVAimConstraint@@@std@@YAXAAPAPAVAimConstraint@@0@Z
// INLINE: 008da920 ??$swap@PAU_Node@?$_List_nod@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@@std@@YAXAAPAU_Node@?$_List_nod@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@0@0@Z
// INLINE: 008dac10 ??$_Iter_cat@V?$_Const_iterator@$0A@@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@@std@@YA?AUbidirectional_iterator_tag@0@ABV?$_Const_iterator@$0A@@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@0@@Z
// INLINE: 008dac20 ??$_Iter_random@PAPAVAimConstraint@@PAPAV1@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAVAimConstraint@@0@Z
// INLINE: 008dac30 ??$_Ptr_cat@PAPAVAimConstraint@@PAPAV1@@std@@YA?AU_Scalar_ptr_iterator_tag@0@AAPAPAVAimConstraint@@0@Z
// INLINE: 008dac40 ??$_Copy_opt@PAPAVAimConstraint@@PAPAV1@Urandom_access_iterator_tag@std@@@std@@YAPAPAVAimConstraint@@PAPAV1@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008dac80 ??$_Destroy_range@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@std@@YAXPAPAVAimConstraint@@0AAV?$HeapAllocator@PAVAimConstraint@@@@U_Scalar_ptr_iterator_tag@0@@Z
// INLINE: 008dac90 ??$_Fill@PAPAVAimConstraint@@PAV1@@std@@YAXPAPAVAimConstraint@@0ABQAV1@@Z
// INLINE: 008dacb0 ??$_Ptr_cat@V?$_Vector_const_iterator@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@std@@PAPAVAimConstraint@@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAV?$_Vector_const_iterator@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@0@AAPAPAVAimConstraint@@@Z
// INLINE: 008dacc0 ??$_Copy_backward_opt@PAPAVAimConstraint@@PAPAV1@Urandom_access_iterator_tag@std@@@std@@YAPAPAVAimConstraint@@PAPAV1@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008dacf0 ??$_Iter_cat@PAPAVAimConstraint@@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAVAimConstraint@@@Z
// INLINE: 008dad00 ??$_Fill_n@PAPAVAimConstraint@@IPAV1@@std@@YAXPAPAVAimConstraint@@IABQAV1@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008dad30 ??$_Uninit_copy@PAPAVAimConstraint@@PAPAV1@V?$HeapAllocator@PAVAimConstraint@@@@@std@@YAPAPAVAimConstraint@@PAPAV1@00AAV?$HeapAllocator@PAVAimConstraint@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008db870 ??0?$ObjectHandle@VObjectAnimStateEngine@sr@@@@QAE@XZ
// INLINE: 008db880 ??4?$ObjectHandle@VObjectAnimStateEngine@sr@@@@QAEAAV0@PBVObjectAnimStateEngine@sr@@@Z
// INLINE: 008db8a0 ?LookUp@?$ObjectHandle@VObjectAnimStateEngine@sr@@@@QBEPAVObjectAnimStateEngine@sr@@XZ
// INLINE: 008db8f0 ??0?$Array@V?$ObjectHandle@VRig@FasaAnim@@@@@@QAE@XZ
// INLINE: 008db900 ??A?$SizedArray@V?$ObjectHandle@VRig@FasaAnim@@@@@FasaAnim@@QAEAAV?$ObjectHandle@VRig@FasaAnim@@@@H@Z
// INLINE: 008db910 ??1?$Array@V?$ObjectHandle@VRig@FasaAnim@@@@@@QAE@XZ
// INLINE: 008db930 ??0?$ObjectHandle@VPhenomena@sr@@@@QAE@XZ
// INLINE: 008db940 ??4?$ObjectHandle@VPhenomena@sr@@@@QAEAAV0@PBVPhenomena@sr@@@Z
// INLINE: 008db960 ?LookUp@?$ObjectHandle@VPhenomena@sr@@@@QBEPAVPhenomena@sr@@XZ
// INLINE: 008db9d0 ?Get@?$NodeReference@VRedirectionTable@FasaAnim@@@@QBEPAVRedirectionTable@FasaAnim@@XZ
// INLINE: 008dba20 ??E?$_Const_iterator@$0A@@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@QAEAAV012@XZ
// INLINE: 008dba30 ??9?$_Vector_const_iterator@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@std@@QBE_NABV01@@Z
// INLINE: 008dba60 ??0?$Array@V?$NodeReference@VRedirectionTable@FasaAnim@@@@@@QAE@XZ
// INLINE: 008dba70 ?deallocate@?$HeapAllocator@PAVAimConstraint@@@@QAEXPAPAVAimConstraint@@I@Z
// INLINE: 008dba80 ??0?$_Iterator@$00@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@QAE@XZ
// INLINE: 008dba90 ?_Mynode@?$_Const_iterator@$00@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@QBEPAU_Node@?$_List_nod@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@3@XZ
// INLINE: 008dbaa0 ??E?$_Vector_iterator@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@std@@QAEAAV01@XZ
// INLINE: 008dbac0 ??0?$_Iterator@$00@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@QAE@PAU_Node@?$_List_nod@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@2@@Z
// INLINE: 008dbad0 ??E?$_Const_iterator@$00@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@QAE?AV012@H@Z
// INLINE: 008dbae0 ??F?$_Const_iterator@$00@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@QAEAAV012@XZ
// INLINE: 008dbaf0 ??D?$_Const_iterator@$0A@@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@QBEABUDamageNote@@XZ
// INLINE: 008dbb30 ??0?$_Const_iterator@$00@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@QAE@PAU_Node@?$_List_nod@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@2@@Z
// INLINE: 008dbb40 ?max_size@?$vector@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@std@@QBEIXZ
// INLINE: 008dbb50 ?deallocate@?$HeapAllocator@UDamageNote@@@@QAEXPAUDamageNote@@I@Z
// INLINE: 008dbb60 ?max_size@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@QBEIXZ
// INLINE: 008dbbd0 ??G?$_Vector_iterator@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@std@@QBEHABV?$_Vector_const_iterator@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@1@@Z
// INLINE: 008dbc40 ?allocate@?$HeapAllocator@PAVAimConstraint@@@@QAEPAPAVAimConstraint@@IPBX@Z
// INLINE: 008dbc90 ??Y?$_Vector_iterator@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@std@@QAEAAV01@H@Z
// INLINE: 008dbcb0 ??$unchecked_copy@PAPAVAimConstraint@@PAPAV1@@stdext@@YAPAPAVAimConstraint@@PAPAV1@00@Z
// INLINE: 008dbcf0 ??$_Destroy_range@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@std@@YAXPAPAVAimConstraint@@0AAV?$HeapAllocator@PAVAimConstraint@@@@@Z
// INLINE: 008dbd00 ??$fill@PAPAVAimConstraint@@PAV1@@std@@YAXPAPAVAimConstraint@@0ABQAV1@@Z
// INLINE: 008dbd50 ??0?$NodeReference@VRedirectionTable@FasaAnim@@@@QAE@XZ
// INLINE: 008dbd60 ??$_Distance@V?$_Iterator@$0A@@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@I@std@@YAXV?$_Iterator@$0A@@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@0@0AAI@Z
// INLINE: 008dbd80 ??$_Unchecked_move_backward@PAPAVAimConstraint@@PAPAV1@@stdext@@YAPAPAVAimConstraint@@PAPAV1@00@Z
// INLINE: 008dbdb0 ??$_Fill_n@PAPAVAimConstraint@@IPAV1@Urandom_access_iterator_tag@std@@@std@@YAXPAPAVAimConstraint@@IABQAV1@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008dbde0 ??$unchecked_uninitialized_copy@PAPAVAimConstraint@@PAPAV1@V?$HeapAllocator@PAVAimConstraint@@@@@stdext@@YAPAPAVAimConstraint@@PAPAV1@00AAV?$HeapAllocator@PAVAimConstraint@@@@@Z
// INLINE: 008dbe90 ??0DamageNote@@QAE@NVPlayerIdentifier@Adept@@MPBVEntity@2@_N2@Z
// INLINE: 008dbef0 ?IsFrom@DamageNote@@QBE_NVPlayerIdentifier@Adept@@PBVEntity@3@_N2@Z
// INLINE: 008dc0a0 ??1?$SizedArray@V?$ObjectHandle@VRig@FasaAnim@@@@@FasaAnim@@QAE@XZ
// INLINE: 008df480 ??0?$SizedArray@V?$ObjectHandle@VRig@FasaAnim@@@@@FasaAnim@@QAE@XZ
// INLINE: 008df490 ?begin@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@QAE?AV?$_Iterator@$0A@@12@XZ
// INLINE: 008df4a0 ?end@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@QAE?AV?$_Iterator@$0A@@12@XZ
// INLINE: 008df4b0 ?rbegin@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@QAE?AV?$reverse_iterator@V?$_Iterator@$0A@@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@@2@XZ
// INLINE: 008df4d0 ?erase@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@QAE?AV?$_Iterator@$0A@@12@V312@@Z
// INLINE: 008df510 ?clear@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@QAEXXZ
// INLINE: 008df570 ??4?$NodeReference@VRedirectionTable@FasaAnim@@@@QAEAAV0@PAVRedirectionTable@FasaAnim@@@Z
// INLINE: 008df590 ??D?$_Iterator@$0A@@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@QBEAAUDamageNote@@XZ
// INLINE: 008df5a0 ?back@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@QBEABUDamageNote@@XZ
// INLINE: 008df5d0 ??_E?$NodeReference@VRedirectionTable@FasaAnim@@@@QAEPAXI@Z
// INLINE: 008df640 ?end@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@QBE?AV?$_Const_iterator@$0A@@12@XZ
// INLINE: 008df650 ?end@?$vector@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@std@@QBE?AV?$_Vector_const_iterator@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@2@XZ
// INLINE: 008df660 ?_Tidy@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@IAEXXZ
// INLINE: 008df6a0 ?erase@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@QAE?AV?$_Iterator@$0A@@12@V312@0@Z
// INLINE: 008df710 ?_Incsize@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@IAEXI@Z
// INLINE: 008df7b0 ?allocate@?$HeapAllocator@U_Node@?$_List_nod@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@@@QAEPAU_Node@?$_List_nod@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@I@Z
// INLINE: 008df800 ?_Destroy@?$vector@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@std@@IAEXPAPAVAimConstraint@@0@Z
// INLINE: 008df810 ?allocate@?$HeapAllocator@PAVAimConstraint@@@@QAEPAPAVAimConstraint@@I@Z
// INLINE: 008df860 ?construct@?$HeapAllocator@UDamageNote@@@@QAEXPAUDamageNote@@ABU2@@Z
// INLINE: 008df880 ??H?$_Vector_const_iterator@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@std@@QBE?AV01@H@Z
// INLINE: 008df8a0 ?Resize@?$Array@V?$ObjectHandle@VRig@FasaAnim@@@@@@QAEXHH@Z
// INLINE: 008df950 ??$_Distance2@V?$_Iterator@$0A@@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@I@std@@YAXV?$_Iterator@$0A@@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@0@0AAIUbidirectional_iterator_tag@0@@Z
// INLINE: 008df9c0 ??$unchecked_fill_n@PAPAVAimConstraint@@IPAV1@@stdext@@YAXPAPAVAimConstraint@@IABQAV1@@Z
// INLINE: 008df9f0 ??$_Unchecked_uninitialized_move@PAPAVAimConstraint@@PAPAV1@V?$HeapAllocator@PAVAimConstraint@@@@@stdext@@YAPAPAVAimConstraint@@PAPAV1@00AAV?$HeapAllocator@PAVAimConstraint@@@@@Z
// INLINE: 008e28c0 ??1?$Array@V?$NodeReference@VRedirectionTable@FasaAnim@@@@@@QAE@XZ
// INLINE: 008e28f0 ?SetSize@?$SizedArray@V?$ObjectHandle@VRig@FasaAnim@@@@@FasaAnim@@QAEXH@Z
// INLINE: 008e2a10 ?_Buynode@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@IAEPAU_Node@?$_List_nod@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@2@XZ
// INLINE: 008e2a70 ?erase@?$vector@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@std@@QAE?AV?$_Vector_iterator@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@2@V32@@Z
// INLINE: 008e2ab0 ?_Buy@?$vector@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@std@@IAE_NI@Z
// INLINE: 008e2b00 ?_Tidy@?$vector@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@std@@IAEXXZ
// INLINE: 008e2b30 ?_Buynode@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@IAEPAU_Node@?$_List_nod@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@2@PAU342@0ABUDamageNote@@@Z
// INLINE: 008e2cb0 ??$_Uninit_fill_n@PAPAVAimConstraint@@IPAV1@V?$HeapAllocator@PAVAimConstraint@@@@@std@@YAXPAPAVAimConstraint@@IABQAV1@AAV?$HeapAllocator@PAVAimConstraint@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008e3900 ??0?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@QAE@XZ
// INLINE: 008e3920 ??1?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@QAE@XZ
// INLINE: 008e3940 ??0?$vector@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@std@@QAE@XZ
// INLINE: 008e3950 ??1?$vector@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@std@@QAE@XZ
// INLINE: 008e3980 ??0?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@QAE@ABV?$HeapAllocator@UDamageNote@@@@@Z
// INLINE: 008e39a0 ?_Insert@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@QAEXV?$_Iterator@$0A@@12@ABUDamageNote@@@Z
// INLINE: 008e3a20 ??$unchecked_uninitialized_fill_n@PAPAVAimConstraint@@IPAV1@V?$HeapAllocator@PAVAimConstraint@@@@@stdext@@YAXPAPAVAimConstraint@@IABQAV1@AAV?$HeapAllocator@PAVAimConstraint@@@@@Z
// INLINE: 008e3a50 ??$_Ucopy@PAPAVAimConstraint@@@?$vector@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@std@@IAEPAPAVAimConstraint@@PAPAV2@00@Z
// INLINE: 008e3a90 ??$_Insert@V?$_Const_iterator@$0A@@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@QAEXV?$_Iterator@$0A@@01@V?$_Const_iterator@$0A@@01@1Uforward_iterator_tag@1@@Z
// INLINE: 008e40d0 ?push_back@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@QAEXABUDamageNote@@@Z
// INLINE: 008e4110 ?_Ufill@?$vector@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@std@@IAEPAPAVAimConstraint@@PAPAV3@IABQAV3@@Z
// INLINE: 008e4140 ?_Insert_n@?$vector@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@std@@IAEXV?$_Vector_iterator@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@2@IABQAVAimConstraint@@@Z
// INLINE: 008e4300 ??$insert@V?$_Const_iterator@$0A@@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@QAEXV?$_Iterator@$0A@@01@V?$_Const_iterator@$0A@@01@1@Z
// INLINE: 008e5730 ??0?$ObjectList@VPhenomena@sr@@@@QAE@XZ
// INLINE: 008e5750 ??Y?$ObjectList@VPhenomena@sr@@@@QAEAAV0@PBVPhenomena@sr@@@Z
// INLINE: 008e57a0 ?_Splice@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@QAEXV?$_Iterator@$0A@@12@AAV12@00I_N@Z
// INLINE: 008e57f0 ?insert@?$vector@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@std@@QAE?AV?$_Vector_iterator@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@2@V32@ABQAVAimConstraint@@@Z
// INLINE: 008e5840 ?splice@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@QAEXV?$_Iterator@$0A@@12@AAV12@00@Z
// Puts one more object at the end of the list.
// INLINE: 008e6e30 ?Add@AttachedList@sr@@QAEXABQAVAimConstraint@@@Z
// INLINE: 008e6e80 ?splice@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@QAEXV?$_Iterator@$0A@@12@AAV12@@Z
// INLINE: 008e6eb0 ?merge@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@QAEXAAV12@@Z
// INLINE: 008e6fc0 ?push_back@?$vector@PAVAimConstraint@@V?$HeapAllocator@PAVAimConstraint@@@@@std@@QAEXABQAVAimConstraint@@@Z
// INLINE: 008e7010 ?swap@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@QAEXAAV12@@Z
// INLINE: 008e71a0 ?sort@?$list@UDamageNote@@V?$HeapAllocator@UDamageNote@@@@@std@@QAEXXZ
