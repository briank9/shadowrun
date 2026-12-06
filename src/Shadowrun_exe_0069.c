// Ghidra decompile of Shadowrun.exe - chunk 69

// 00e3ddb8  Unwind@00e3ddb8

void Unwind_00e3ddb8(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_((void *)(*(int *)(unaff_EBP + -0x1c) + 0x210),0x30,8,FUN_005cd310)
  ;
  return;
}



// 00e3ddd0  Unwind@00e3ddd0

void Unwind_00e3ddd0(void)

{
  FUN_005cd310();
  return;
}



// 00e3ddde  Unwind@00e3ddde

void Unwind_00e3ddde(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + 4));
  return;
}



// 00e3de10  Unwind@00e3de10

void Unwind_00e3de10(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e3de1b  Unwind@00e3de1b

void Unwind_00e3de1b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e3de50  Unwind@00e3de50

void Unwind_00e3de50(void)

{
  StrArray_Destroy();
  return;
}



// 00e3de5b  Unwind@00e3de5b

void Unwind_00e3de5b(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6628));
  return;
}



// 00e3de66  Unwind@00e3de66

void Unwind_00e3de66(void)

{
  StrBuf_Release();
  return;
}



// 00e3de71  Unwind@00e3de71

void Unwind_00e3de71(void)

{
  StrBuf_Release();
  return;
}



// 00e3deb0  Unwind@00e3deb0

void Unwind_00e3deb0(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e3debb  Unwind@00e3debb

void Unwind_00e3debb(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0xc4));
  return;
}



// 00e3dec6  Unwind@00e3dec6

void Unwind_00e3dec6(void)

{
  w_InterlockedExchangeAdd();
  return;
}



// 00e3ded1  Unwind@00e3ded1

void Unwind_00e3ded1(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x10c));
  return;
}



// 00e3dedc  Unwind@00e3dedc

void Unwind_00e3dedc(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0xe8));
  return;
}



// 00e3df10  Unwind@00e3df10

void Unwind_00e3df10(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e3df13. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e3df40  Unwind@00e3df40

void Unwind_00e3df40(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e3df70  Unwind@00e3df70

void Unwind_00e3df70(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e3dfa0  Unwind@00e3dfa0

void Unwind_00e3dfa0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e3dfd0  Unwind@00e3dfd0

void Unwind_00e3dfd0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e3e000  Unwind@00e3e000

void Unwind_00e3e000(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e3e030  Unwind@00e3e030

void Unwind_00e3e030(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e3e060  Unwind@00e3e060

void Unwind_00e3e060(void)

{
  StrBuf_Release();
  return;
}



// 00e3e090  Unwind@00e3e090

void Unwind_00e3e090(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x60));
  return;
}



// 00e3e09b  Unwind@00e3e09b

void Unwind_00e3e09b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -100) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -100) = *(uint *)(unaff_EBP + -100) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e3e0f0  Unwind@00e3e0f0

void Unwind_00e3e0f0(void)

{
  Vec_DestroyElements();
  return;
}



// 00e3e120  Unwind@00e3e120

void Unwind_00e3e120(void)

{
  int unaff_EBP;
  
  gaia::AI::ctor_dtor(*(AI **)(unaff_EBP + -0x1c));
  return;
}



// 00e3e128  Unwind@00e3e128

void Unwind_00e3e128(void)

{
  StrBuf_Release();
  return;
}



// 00e3e136  Unwind@00e3e136

void Unwind_00e3e136(void)

{
  Vec_ResetAndFree();
  return;
}



// 00e3e144  Unwind@00e3e144

void Unwind_00e3e144(void)

{
  Vec_ResetAndFree();
  return;
}



// 00e3e152  Unwind@00e3e152

void Unwind_00e3e152(void)

{
  Vec_ResetAndFree();
  return;
}



// 00e3e160  Unwind@00e3e160

void Unwind_00e3e160(void)

{
  Buf_ReleaseAndClear();
  return;
}



// 00e3e16e  Unwind@00e3e16e

void Unwind_00e3e16e(void)

{
  StrBuf_Release();
  return;
}



// 00e3e17c  Unwind@00e3e17c

void Unwind_00e3e17c(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e3e18a  Unwind@00e3e18a

void Unwind_00e3e18a(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + 4));
  return;
}



// 00e3e1b0  Unwind@00e3e1b0

void Unwind_00e3e1b0(void)

{
  int unaff_EBP;
  
  gaia::AI::ctor_dtor(*(AI **)(unaff_EBP + -0x10));
  return;
}



// 00e3e1b8  Unwind@00e3e1b8

void Unwind_00e3e1b8(void)

{
  StrBuf_Release();
  return;
}



// 00e3e1c6  Unwind@00e3e1c6

void Unwind_00e3e1c6(void)

{
  Vec_ResetAndFree();
  return;
}



// 00e3e1d4  Unwind@00e3e1d4

void Unwind_00e3e1d4(void)

{
  Vec_ResetAndFree();
  return;
}



// 00e3e1e2  Unwind@00e3e1e2

void Unwind_00e3e1e2(void)

{
  Vec_ResetAndFree();
  return;
}



// 00e3e1f0  Unwind@00e3e1f0

void Unwind_00e3e1f0(void)

{
  Buf_ReleaseAndClear();
  return;
}



// 00e3e1fe  Unwind@00e3e1fe

void Unwind_00e3e1fe(void)

{
  StrBuf_Release();
  return;
}



// 00e3e20c  Unwind@00e3e20c

void Unwind_00e3e20c(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e3e240  Unwind@00e3e240

void Unwind_00e3e240(void)

{
  StrBuf_Release();
  return;
}



// 00e3e270  Unwind@00e3e270

void Unwind_00e3e270(void)

{
  Vec_ResetAndFree();
  return;
}



// 00e3e278  Unwind@00e3e278

void Unwind_00e3e278(void)

{
  Vec_ResetAndFree();
  return;
}



// 00e3e2a0  Unwind@00e3e2a0

void Unwind_00e3e2a0(void)

{
  StrBuf_Release();
  return;
}



// 00e3e2d0  Unwind@00e3e2d0

void Unwind_00e3e2d0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e3e2d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e3e300  Unwind@00e3e300

void Unwind_00e3e300(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e3e303. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e3e330  Unwind@00e3e330

void Unwind_00e3e330(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e3e333. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e3e360  Unwind@00e3e360

void Unwind_00e3e360(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e3e390  Unwind@00e3e390

void Unwind_00e3e390(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e3e39b  Unwind@00e3e39b

void Unwind_00e3e39b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e3e3d0  Unwind@00e3e3d0

void Unwind_00e3e3d0(void)

{
  StrBuf_Release();
  return;
}



// 00e3e400  Unwind@00e3e400

void Unwind_00e3e400(void)

{
  StrBuf_Release();
  return;
}



// 00e3e430  Unwind@00e3e430

void Unwind_00e3e430(void)

{
  StrBuf_Release();
  return;
}



// 00e3e460  Unwind@00e3e460

void Unwind_00e3e460(void)

{
  StrBuf_Release();
  return;
}



// 00e3e490  Unwind@00e3e490

void Unwind_00e3e490(void)

{
  StrBuf_Release();
  return;
}



// 00e3e498  Unwind@00e3e498

void Unwind_00e3e498(void)

{
  StrBuf_Release();
  return;
}



// 00e3e4a0  Unwind@00e3e4a0

void Unwind_00e3e4a0(void)

{
  StrBuf_Release();
  return;
}



// 00e3e4d0  Unwind@00e3e4d0

void Unwind_00e3e4d0(void)

{
  StrBuf_Release();
  return;
}



// 00e3e500  Unwind@00e3e500

void Unwind_00e3e500(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e3e570  Unwind@00e3e570

void Unwind_00e3e570(void)

{
  Buf_ReleaseAndClear4();
  return;
}



// 00e3e578  Unwind@00e3e578

void Unwind_00e3e578(void)

{
  Buf_ReleaseAndClear4();
  return;
}



// 00e3e580  Unwind@00e3e580

void Unwind_00e3e580(void)

{
  Buf_ClearAndFree();
  return;
}



// 00e3e588  Unwind@00e3e588

void Unwind_00e3e588(void)

{
  Buf_ClearAndFree();
  return;
}



// 00e3e5b0  Unwind@00e3e5b0

void Unwind_00e3e5b0(void)

{
  int unaff_EBP;
  
  Adept::AIInterface::ctor_dtor(*(AIInterface **)(unaff_EBP + -0x10));
  return;
}



// 00e3e5b8  Unwind@00e3e5b8

void Unwind_00e3e5b8(void)

{
  StrRef_ReleasePair();
  return;
}



// 00e3e5c3  Unwind@00e3e5c3

void Unwind_00e3e5c3(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e3e5d1  Unwind@00e3e5d1

void Unwind_00e3e5d1(void)

{
  Buf_ReleaseAndClear();
  return;
}



// 00e3e5df  Unwind@00e3e5df

void Unwind_00e3e5df(void)

{
  StrBuf_Release();
  return;
}



// 00e3e5ed  Unwind@00e3e5ed

void Unwind_00e3e5ed(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e3e5fb  Unwind@00e3e5fb

void Unwind_00e3e5fb(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e3e609  Unwind@00e3e609

void Unwind_00e3e609(void)

{
  Obj_FreeAndClearThree2();
  return;
}



// 00e3e617  Unwind@00e3e617

void Unwind_00e3e617(void)

{
  StrBuf_Release();
  return;
}



// 00e3e625  Unwind@00e3e625

void Unwind_00e3e625(void)

{
  StrBuf_Release();
  return;
}



// 00e3e633  Unwind@00e3e633

void Unwind_00e3e633(void)

{
  StrBuf_Release();
  return;
}



// 00e3e641  Unwind@00e3e641

void Unwind_00e3e641(void)

{
  StrBuf_Release();
  return;
}



// 00e3e64f  Unwind@00e3e64f

void Unwind_00e3e64f(void)

{
  StrBuf_Release();
  return;
}



// 00e3e65d  Unwind@00e3e65d

void Unwind_00e3e65d(void)

{
  StrBuf_Release();
  return;
}



// 00e3e690  Unwind@00e3e690

void Unwind_00e3e690(void)

{
  int unaff_EBP;
  
  Adept::AIInterface::ctor_dtor(*(AIInterface **)(unaff_EBP + -0x10));
  return;
}



// 00e3e698  Unwind@00e3e698

void Unwind_00e3e698(void)

{
  StrRef_ReleasePair();
  return;
}



// 00e3e6a3  Unwind@00e3e6a3

void Unwind_00e3e6a3(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e3e6b1  Unwind@00e3e6b1

void Unwind_00e3e6b1(void)

{
  Buf_ReleaseAndClear();
  return;
}



// 00e3e6bf  Unwind@00e3e6bf

void Unwind_00e3e6bf(void)

{
  StrBuf_Release();
  return;
}



// 00e3e6cd  Unwind@00e3e6cd

void Unwind_00e3e6cd(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e3e6db  Unwind@00e3e6db

void Unwind_00e3e6db(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e3e6e9  Unwind@00e3e6e9

void Unwind_00e3e6e9(void)

{
  Obj_FreeAndClearThree2();
  return;
}



// 00e3e6f7  Unwind@00e3e6f7

void Unwind_00e3e6f7(void)

{
  StrBuf_Release();
  return;
}



// 00e3e705  Unwind@00e3e705

void Unwind_00e3e705(void)

{
  StrBuf_Release();
  return;
}



// 00e3e713  Unwind@00e3e713

void Unwind_00e3e713(void)

{
  StrBuf_Release();
  return;
}



// 00e3e721  Unwind@00e3e721

void Unwind_00e3e721(void)

{
  StrBuf_Release();
  return;
}



// 00e3e72f  Unwind@00e3e72f

void Unwind_00e3e72f(void)

{
  StrBuf_Release();
  return;
}



// 00e3e73d  Unwind@00e3e73d

void Unwind_00e3e73d(void)

{
  StrBuf_Release();
  return;
}



// 00e3e770  Unwind@00e3e770

void Unwind_00e3e770(void)

{
  StrArray_Destroy();
  return;
}



// 00e3e77b  Unwind@00e3e77b

void Unwind_00e3e77b(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6628));
  return;
}



// 00e3e786  Unwind@00e3e786

void Unwind_00e3e786(void)

{
  StrBuf_Release();
  return;
}



// 00e3e7c0  Unwind@00e3e7c0

void Unwind_00e3e7c0(void)

{
  int unaff_EBP;
  
  Adept::Difficulty::ctor_dtor(*(Difficulty **)(unaff_EBP + -0x10));
  return;
}



// 00e3e7f0  Unwind@00e3e7f0

void Unwind_00e3e7f0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e3e7fb  Unwind@00e3e7fb

void Unwind_00e3e7fb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e3e830  Unwind@00e3e830

void Unwind_00e3e830(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e3e83b  Unwind@00e3e83b

void Unwind_00e3e83b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e3e870  Unwind@00e3e870

void Unwind_00e3e870(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e3e878  Unwind@00e3e878

void Unwind_00e3e878(void)

{
  Obj_FreeMemberPtr_005cc940();
  return;
}



// 00e3e8a0  Unwind@00e3e8a0

void Unwind_00e3e8a0(void)

{
  StrBuf_Release();
  return;
}



// 00e3e8d0  Unwind@00e3e8d0

void Unwind_00e3e8d0(void)

{
  StrBuf_Release();
  return;
}



// 00e3e8d8  Unwind@00e3e8d8

void Unwind_00e3e8d8(void)

{
  StrBuf_Release();
  return;
}



// 00e3e900  Unwind@00e3e900

void Unwind_00e3e900(void)

{
  int unaff_EBP;
  
  Adept::OrderForm::ctor_dtor(*(OrderForm **)(unaff_EBP + -0x10));
  return;
}



// 00e3e908  Unwind@00e3e908

void Unwind_00e3e908(void)

{
  StrBuf_Release();
  return;
}



// 00e3e913  Unwind@00e3e913

void Unwind_00e3e913(void)

{
  StrBuf_Release();
  return;
}



// 00e3e940  Unwind@00e3e940

void Unwind_00e3e940(void)

{
  int unaff_EBP;
  
  Adept::OrderForm::ctor_dtor(*(OrderForm **)(unaff_EBP + -0x10));
  return;
}



// 00e3e948  Unwind@00e3e948

void Unwind_00e3e948(void)

{
  StrBuf_Release();
  return;
}



// 00e3e953  Unwind@00e3e953

void Unwind_00e3e953(void)

{
  StrBuf_Release();
  return;
}



// 00e3e980  Unwind@00e3e980

void Unwind_00e3e980(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x50));
  return;
}



// 00e3e9b0  Unwind@00e3e9b0

void Unwind_00e3e9b0(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e3e9e0  Unwind@00e3e9e0

void Unwind_00e3e9e0(void)

{
  Obj_DecCounter0x4B4();
  return;
}



// 00e3ea10  Unwind@00e3ea10

void Unwind_00e3ea10(void)

{
  Obj_DecCounter0x4B4();
  return;
}



// 00e3ea40  Unwind@00e3ea40

void Unwind_00e3ea40(void)

{
  Obj_DecCounter0x4B4();
  return;
}



// 00e3ea70  Unwind@00e3ea70

void Unwind_00e3ea70(void)

{
  Obj_DecCounter0x4B4();
  return;
}



// 00e3eaa0  Unwind@00e3eaa0

void Unwind_00e3eaa0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e3eaa3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e3ead0  Unwind@00e3ead0

void Unwind_00e3ead0(void)

{
  int unaff_EBP;
  
  Stub_NoopB(*(undefined4 *)(unaff_EBP + -0x10),*(undefined4 *)(unaff_EBP + 4));
  return;
}



// 00e3eb00  Unwind@00e3eb00

void Unwind_00e3eb00(void)

{
  int unaff_EBP;
  
  Stub_NoopB(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0x10));
  return;
}



// 00e3eb30  Unwind@00e3eb30

void Unwind_00e3eb30(void)

{
  int unaff_EBP;
  
  Stub_NoopB(*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 8));
  return;
}



// 00e3eb60  Unwind@00e3eb60

void Unwind_00e3eb60(void)

{
  Obj_ReleaseMembers();
  return;
}



// 00e3eb6b  Unwind@00e3eb6b

void Unwind_00e3eb6b(void)

{
  Obj_ReleaseMembers();
  return;
}



// 00e3eb79  Unwind@00e3eb79

void Unwind_00e3eb79(void)

{
  Dtor_FreeAndClear_5d2580();
  return;
}



// 00e3ebb0  Unwind@00e3ebb0

void Unwind_00e3ebb0(void)

{
  Obj_ReleaseMembers();
  return;
}



// 00e3ec00  Unwind@00e3ec00

void Unwind_00e3ec00(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x8c4));
  return;
}



// 00e3ec0b  Unwind@00e3ec0b

void Unwind_00e3ec0b(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x858));
  return;
}



// 00e3ec16  Unwind@00e3ec16

void Unwind_00e3ec16(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x828));
  return;
}



// 00e3ec50  Unwind@00e3ec50

void Unwind_00e3ec50(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e3ec53. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e3ec80  Unwind@00e3ec80

void Unwind_00e3ec80(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e3ec83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e3ecb0  Unwind@00e3ecb0

void Unwind_00e3ecb0(void)

{
  int unaff_EBP;
  
  Stub_NoopB(*(undefined4 *)(unaff_EBP + -0x10),*(undefined4 *)(unaff_EBP + 4));
  return;
}



// 00e3ece0  Unwind@00e3ece0

void Unwind_00e3ece0(void)

{
  int unaff_EBP;
  
  Stub_NoopB(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0x10));
  return;
}



// 00e3ed10  Unwind@00e3ed10

void Unwind_00e3ed10(void)

{
  int unaff_EBP;
  
  Stub_NoopB(*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 8));
  return;
}



// 00e3ed60  Unwind@00e3ed60

void Unwind_00e3ed60(void)

{
  int unaff_EBP;
  
  gaia::AIUtil_AStar::ctor_dtor(*(AIUtil_AStar **)(unaff_EBP + -0x10));
  return;
}



// 00e3ed68  Unwind@00e3ed68

void Unwind_00e3ed68(void)

{
  Buffer_ResetFields_B();
  return;
}



// 00e3ed76  Unwind@00e3ed76

void Unwind_00e3ed76(void)

{
  Thunk_Vec_DestroyElements();
  return;
}



// 00e3eda0  Unwind@00e3eda0

void Unwind_00e3eda0(void)

{
  int unaff_EBP;
  
  gaia::AIUtil_AStar::ctor_dtor(*(AIUtil_AStar **)(unaff_EBP + -0x10));
  return;
}



// 00e3eda8  Unwind@00e3eda8

void Unwind_00e3eda8(void)

{
  Buffer_ResetFields_B();
  return;
}



// 00e3ee00  Unwind@00e3ee00

void Unwind_00e3ee00(void)

{
  Thunk_Vec_DestroyElements();
  return;
}



// 00e3ee08  Unwind@00e3ee08

void Unwind_00e3ee08(void)

{
  Thunk_Vec_DestroyElements();
  return;
}



// 00e3ee16  Unwind@00e3ee16

void Unwind_00e3ee16(void)

{
  int unaff_EBP;
  
  gaia::AIMap_GridPath::ctor_dtor((AIMap_GridPath *)(*(int *)(unaff_EBP + -0x10) + 0x168));
  return;
}



// 00e3ee24  Unwind@00e3ee24

void Unwind_00e3ee24(void)

{
  int unaff_EBP;
  
  gaia::AIMap_NodePath::ctor_dtor((AIMap_NodePath *)(*(int *)(unaff_EBP + -0x10) + 0x318));
  return;
}



// 00e3ee32  Unwind@00e3ee32

void Unwind_00e3ee32(void)

{
  int unaff_EBP;
  
  gaia::AIMap_NodePath::ctor_dtor((AIMap_NodePath *)(*(int *)(unaff_EBP + -0x10) + 0x500));
  return;
}



// 00e3ee40  Unwind@00e3ee40

void Unwind_00e3ee40(void)

{
  int unaff_EBP;
  
  gaia::AIMap_GridPath::ctor_dtor((AIMap_GridPath *)(*(int *)(unaff_EBP + -0x10) + 0x6e8));
  return;
}



// 00e3ee4e  Unwind@00e3ee4e

void Unwind_00e3ee4e(void)

{
  int unaff_EBP;
  
  gaia::AIMap_FlyPath::ctor_dtor((AIMap_FlyPath *)(*(int *)(unaff_EBP + -0x10) + 0x898));
  return;
}



// 00e3ee80  Unwind@00e3ee80

void Unwind_00e3ee80(void)

{
  Thunk_Vec_DestroyElements();
  return;
}



// 00e3ee88  Unwind@00e3ee88

void Unwind_00e3ee88(void)

{
  Thunk_Vec_DestroyElements();
  return;
}



// 00e3ee96  Unwind@00e3ee96

void Unwind_00e3ee96(void)

{
  int unaff_EBP;
  
  gaia::AIMap_GridPath::ctor_dtor((AIMap_GridPath *)(*(int *)(unaff_EBP + -0x10) + 0x168));
  return;
}



// 00e3eea4  Unwind@00e3eea4

void Unwind_00e3eea4(void)

{
  int unaff_EBP;
  
  gaia::AIMap_NodePath::ctor_dtor((AIMap_NodePath *)(*(int *)(unaff_EBP + -0x10) + 0x318));
  return;
}



// 00e3eeb2  Unwind@00e3eeb2

void Unwind_00e3eeb2(void)

{
  int unaff_EBP;
  
  gaia::AIMap_NodePath::ctor_dtor((AIMap_NodePath *)(*(int *)(unaff_EBP + -0x10) + 0x500));
  return;
}



// 00e3eec0  Unwind@00e3eec0

void Unwind_00e3eec0(void)

{
  int unaff_EBP;
  
  gaia::AIMap_GridPath::ctor_dtor((AIMap_GridPath *)(*(int *)(unaff_EBP + -0x10) + 0x6e8));
  return;
}



// 00e3eef0  Unwind@00e3eef0

void Unwind_00e3eef0(void)

{
  Thunk_Vec_DestroyElements();
  return;
}



// 00e3ef20  Unwind@00e3ef20

void Unwind_00e3ef20(void)

{
  Thunk_Vec_DestroyElements();
  return;
}



// 00e3ef50  Unwind@00e3ef50

void Unwind_00e3ef50(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x54));
  return;
}



// 00e3ef58  Unwind@00e3ef58

void Unwind_00e3ef58(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x30));
  return;
}



// 00e3ef80  Unwind@00e3ef80

void Unwind_00e3ef80(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e3ef83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e3efb0  Unwind@00e3efb0

void Unwind_00e3efb0(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6628));
  return;
}



// 00e3efbb  Unwind@00e3efbb

void Unwind_00e3efbb(void)

{
  int unaff_EBP;
  
  IO::Stream::ctor_dtor((Stream *)(unaff_EBP + -0x6660));
  return;
}



// 00e3f000  Unwind@00e3f000

void Unwind_00e3f000(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e3f003. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e3f070  Unwind@00e3f070

void Unwind_00e3f070(void)

{
  int unaff_EBP;
  
  Stub_NoopB(*(undefined4 *)(unaff_EBP + -0x18),*(undefined4 *)(unaff_EBP + -0x14));
  return;
}



// 00e3f0a0  Unwind@00e3f0a0

void Unwind_00e3f0a0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e3f0a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e3f0d0  Unwind@00e3f0d0

void Unwind_00e3f0d0(void)

{
  Class_ResetBuffer();
  return;
}



// 00e3f0d8  Unwind@00e3f0d8

void Unwind_00e3f0d8(void)

{
  Buffer_ResetThreeFields();
  return;
}



// 00e3f100  Unwind@00e3f100

void Unwind_00e3f100(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6628));
  return;
}



// 00e3f160  Unwind@00e3f160

void Unwind_00e3f160(void)

{
  Obj_FreeMemberPtr_005945a0();
  return;
}



// 00e3f16b  Unwind@00e3f16b

void Unwind_00e3f16b(void)

{
  Obj_FreeMemberPtr_005945a0();
  return;
}



// 00e3f176  Unwind@00e3f176

void Unwind_00e3f176(void)

{
  Vector160_Destroy();
  return;
}



// 00e3f1a0  Unwind@00e3f1a0

void Unwind_00e3f1a0(void)

{
  int unaff_EBP;
  
  Concurrency::details::SubAllocator::~SubAllocator((SubAllocator *)(unaff_EBP + -0x16c));
  return;
}



// 00e3f1d0  Unwind@00e3f1d0

void Unwind_00e3f1d0(void)

{
  int unaff_EBP;
  
  Concurrency::details::SubAllocator::~SubAllocator((SubAllocator *)(unaff_EBP + -0x16c));
  return;
}



// 00e3f220  Unwind@00e3f220

void Unwind_00e3f220(void)

{
  Vec_DestroyElements();
  return;
}



// 00e3f22b  Unwind@00e3f22b

void Unwind_00e3f22b(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x1ac));
  return;
}



// 00e3f236  Unwind@00e3f236

void Unwind_00e3f236(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x188));
  return;
}



// 00e3f241  Unwind@00e3f241

void Unwind_00e3f241(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x164));
  return;
}



// 00e3f24c  Unwind@00e3f24c

void Unwind_00e3f24c(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x140));
  return;
}



// 00e3f257  Unwind@00e3f257

void Unwind_00e3f257(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0xfc));
  return;
}



// 00e3f290  Unwind@00e3f290

void Unwind_00e3f290(void)

{
  Vec_DestroyElements();
  return;
}



// 00e3f29b  Unwind@00e3f29b

void Unwind_00e3f29b(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0xcc));
  return;
}



// 00e3f2a6  Unwind@00e3f2a6

void Unwind_00e3f2a6(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x84));
  return;
}



// 00e3f2b1  Unwind@00e3f2b1

void Unwind_00e3f2b1(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0xa8));
  return;
}



// 00e3f2bc  Unwind@00e3f2bc

void Unwind_00e3f2bc(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x40));
  return;
}



// 00e3f2f0  Unwind@00e3f2f0

void Unwind_00e3f2f0(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x94));
  return;
}



// 00e3f2fb  Unwind@00e3f2fb

void Unwind_00e3f2fb(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -100));
  return;
}



// 00e3f330  Unwind@00e3f330

void Unwind_00e3f330(void)

{
  StrBuf_Release();
  return;
}



// 00e3f33b  Unwind@00e3f33b

void Unwind_00e3f33b(void)

{
  int unaff_EBP;
  
  gaia::AIMap_NodePath::ctor_dtor((AIMap_NodePath *)(unaff_EBP + -0x940));
  return;
}



// 00e3f346  Unwind@00e3f346

void Unwind_00e3f346(void)

{
  Thunk_Vec_DestroyElements();
  return;
}



// 00e3f351  Unwind@00e3f351

void Unwind_00e3f351(void)

{
  StrBuf_Release();
  return;
}



// 00e3f35c  Unwind@00e3f35c

void Unwind_00e3f35c(void)

{
  Thunk_Vec_DestroyElements();
  return;
}



// 00e3f367  Unwind@00e3f367

void Unwind_00e3f367(void)

{
  Thunk_Vec_DestroyElements();
  return;
}



// 00e3f372  Unwind@00e3f372

void Unwind_00e3f372(void)

{
  Thunk_Vec_DestroyElements();
  return;
}



// 00e3f37d  Unwind@00e3f37d

void Unwind_00e3f37d(void)

{
  StrBuf_Release();
  return;
}



// 00e3f3c0  Unwind@00e3f3c0

void Unwind_00e3f3c0(void)

{
  int unaff_EBP;
  
  Stub_NoopB(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0x10));
  return;
}



// 00e3f410  Unwind@00e3f410

void Unwind_00e3f410(void)

{
  Member_FreeIfSet_004dc090();
  return;
}



// 00e3f418  Unwind@00e3f418

void Unwind_00e3f418(void)

{
  Member_FreeIfSet_004dc090();
  return;
}



// 00e3f440  Unwind@00e3f440

void Unwind_00e3f440(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e3f443. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e3f470  Unwind@00e3f470

void Unwind_00e3f470(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x58));
  return;
}



// 00e3f478  Unwind@00e3f478

void Unwind_00e3f478(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x88));
  return;
}



// 00e3f4b0  Unwind@00e3f4b0

void Unwind_00e3f4b0(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x7c));
  return;
}



// 00e3f4b8  Unwind@00e3f4b8

void Unwind_00e3f4b8(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x58));
  return;
}



// 00e3f4f0  Unwind@00e3f4f0

void Unwind_00e3f4f0(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x7c));
  return;
}



// 00e3f4f8  Unwind@00e3f4f8

void Unwind_00e3f4f8(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x58));
  return;
}



// 00e3f530  Unwind@00e3f530

void Unwind_00e3f530(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x7c));
  return;
}



// 00e3f538  Unwind@00e3f538

void Unwind_00e3f538(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x58));
  return;
}



// 00e3f570  Unwind@00e3f570

void Unwind_00e3f570(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x7c));
  return;
}



// 00e3f578  Unwind@00e3f578

void Unwind_00e3f578(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x58));
  return;
}



// 00e3f5f0  Unwind@00e3f5f0

void Unwind_00e3f5f0(void)

{
  Member_FreeIfSet_004dc090();
  return;
}



// 00e3f5fb  Unwind@00e3f5fb

void Unwind_00e3f5fb(void)

{
  Member_FreeIfSet_004dc090();
  return;
}



// 00e3f630  Unwind@00e3f630

void Unwind_00e3f630(void)

{
  Vec_FreeAndClear();
  return;
}



// 00e3f660  Unwind@00e3f660

void Unwind_00e3f660(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_((void *)(unaff_EBP + -0x2cc),0x10,3,Vec_FreeAndClear);
  return;
}



// 00e3f676  Unwind@00e3f676

void Unwind_00e3f676(void)

{
  Buf_FreeAndReset();
  return;
}



// 00e3f681  Unwind@00e3f681

void Unwind_00e3f681(void)

{
  Vec_FreeAndClear();
  return;
}



// 00e3f68c  Unwind@00e3f68c

void Unwind_00e3f68c(void)

{
  int unaff_EBP;
  
  gaia::AIMap_GridPath::ctor_dtor((AIMap_GridPath *)(unaff_EBP + -0x1c8));
  return;
}



// 00e3f697  Unwind@00e3f697

void Unwind_00e3f697(void)

{
  Thunk_Vec_DestroyElements();
  return;
}



// 00e3f6d0  Unwind@00e3f6d0

void Unwind_00e3f6d0(void)

{
  Obj_ReleaseMembers();
  return;
}



// 00e3f700  Unwind@00e3f700

void Unwind_00e3f700(void)

{
  Thunk_Vec_DestroyElements();
  return;
}



// 00e3f70b  Unwind@00e3f70b

void Unwind_00e3f70b(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x1d8));
  return;
}



// 00e3f716  Unwind@00e3f716

void Unwind_00e3f716(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x1fc));
  return;
}



// 00e3f721  Unwind@00e3f721

void Unwind_00e3f721(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x240));
  return;
}



// 00e3f72c  Unwind@00e3f72c

void Unwind_00e3f72c(void)

{
  Thunk_Vec_DestroyElements();
  return;
}



// 00e3f760  Unwind@00e3f760

void Unwind_00e3f760(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e3f763. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e3f790  Unwind@00e3f790

void Unwind_00e3f790(void)

{
  int unaff_EBP;
  
  Stub_NoopB(*(undefined4 *)(unaff_EBP + -0x10),*(undefined4 *)(unaff_EBP + 4));
  return;
}



// 00e3f800  Unwind@00e3f800

void Unwind_00e3f800(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x40));
  return;
}



// 00e3f830  Unwind@00e3f830

void Unwind_00e3f830(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x74));
  return;
}



// 00e3f860  Unwind@00e3f860

void Unwind_00e3f860(void)

{
  Vec_DestroyElements();
  return;
}



// 00e3f86b  Unwind@00e3f86b

void Unwind_00e3f86b(void)

{
  Buf_ReleaseAndClear2();
  return;
}



// 00e3f876  Unwind@00e3f876

void Unwind_00e3f876(void)

{
  Vec_DestroyElements();
  return;
}



// 00e3f881  Unwind@00e3f881

void Unwind_00e3f881(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e3f88c  Unwind@00e3f88c

void Unwind_00e3f88c(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x6c));
  return;
}



// 00e3f894  Unwind@00e3f894

void Unwind_00e3f894(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e3f89f  Unwind@00e3f89f

void Unwind_00e3f89f(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x90));
  return;
}



// 00e3f8aa  Unwind@00e3f8aa

void Unwind_00e3f8aa(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x40));
  return;
}



// 00e3f8e0  Unwind@00e3f8e0

void Unwind_00e3f8e0(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e3f910  Unwind@00e3f910

void Unwind_00e3f910(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e3f913. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e3f940  Unwind@00e3f940

void Unwind_00e3f940(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e3f943. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e3f970  Unwind@00e3f970

void Unwind_00e3f970(void)

{
  Vec_DestroyElements();
  return;
}



// 00e3f97b  Unwind@00e3f97b

void Unwind_00e3f97b(void)

{
  Obj_FreeAndResetPtr();
  return;
}



// 00e3f9d0  Unwind@00e3f9d0

void Unwind_00e3f9d0(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + 8));
  return;
}



// 00e3fa00  Unwind@00e3fa00

void Unwind_00e3fa00(void)

{
  int unaff_EBP;
  
  Havok::BaseRayCaster::ctor_dtor((BaseRayCaster *)(unaff_EBP + -0x4f0));
  return;
}



// 00e3fa0b  Unwind@00e3fa0b

void Unwind_00e3fa0b(void)

{
  int unaff_EBP;
  
  Havok::BaseRayCaster::ctor_dtor((BaseRayCaster *)(unaff_EBP + -0x1b0));
  return;
}



// 00e3fa16  Unwind@00e3fa16

void Unwind_00e3fa16(void)

{
  int unaff_EBP;
  
  Havok::BaseRayCaster::ctor_dtor((BaseRayCaster *)(unaff_EBP + -0x420));
  return;
}



// 00e3fa21  Unwind@00e3fa21

void Unwind_00e3fa21(void)

{
  int unaff_EBP;
  
  Havok::BaseRayCaster::ctor_dtor((BaseRayCaster *)(unaff_EBP + -0xe0));
  return;
}



// 00e3fa2c  Unwind@00e3fa2c

void Unwind_00e3fa2c(void)

{
  int unaff_EBP;
  
  Havok::BaseRayCaster::ctor_dtor((BaseRayCaster *)(unaff_EBP + -0x280));
  return;
}



// 00e3fa37  Unwind@00e3fa37

void Unwind_00e3fa37(void)

{
  int unaff_EBP;
  
  Havok::BaseRayCaster::ctor_dtor((BaseRayCaster *)(unaff_EBP + -0x350));
  return;
}



// 00e3fa70  Unwind@00e3fa70

void Unwind_00e3fa70(void)

{
  int unaff_EBP;
  
  Havok::BaseRayCaster::ctor_dtor((BaseRayCaster *)(unaff_EBP + -0xe0));
  return;
}



// 00e3faa0  Unwind@00e3faa0

void Unwind_00e3faa0(void)

{
  int unaff_EBP;
  
  Havok::BaseRayCaster::ctor_dtor((BaseRayCaster *)(unaff_EBP + -0x1b0));
  return;
}



// 00e3faab  Unwind@00e3faab

void Unwind_00e3faab(void)

{
  int unaff_EBP;
  
  Havok::BaseRayCaster::ctor_dtor((BaseRayCaster *)(unaff_EBP + -0x1b0));
  return;
}



// 00e3fab6  Unwind@00e3fab6

void Unwind_00e3fab6(void)

{
  int unaff_EBP;
  
  Havok::BaseRayCaster::ctor_dtor((BaseRayCaster *)(unaff_EBP + -0xe0));
  return;
}



// 00e3faf0  Unwind@00e3faf0

void Unwind_00e3faf0(void)

{
  Thunk_Vec_DestroyElements();
  return;
}



// 00e3fafb  Unwind@00e3fafb

void Unwind_00e3fafb(void)

{
  int unaff_EBP;
  
  gaia::AIMap_GridPath::ctor_dtor((AIMap_GridPath *)(unaff_EBP + -0x1bc));
  return;
}



// 00e3fb06  Unwind@00e3fb06

void Unwind_00e3fb06(void)

{
  StrBuf_Release();
  return;
}



// 00e3fb40  Unwind@00e3fb40

void Unwind_00e3fb40(void)

{
  Thunk_Vec_DestroyElements();
  return;
}



// 00e3fb4b  Unwind@00e3fb4b

void Unwind_00e3fb4b(void)

{
  int unaff_EBP;
  
  gaia::AIMap_FlyPath::ctor_dtor((AIMap_FlyPath *)(unaff_EBP + -0x1bc));
  return;
}



// 00e3fb80  Unwind@00e3fb80

void Unwind_00e3fb80(void)

{
  Vec_DestroyElements();
  return;
}



// 00e3fbb0  Unwind@00e3fbb0

void Unwind_00e3fbb0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e3fbb3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e3fbe0  Unwind@00e3fbe0

void Unwind_00e3fbe0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e3fbe3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e3fc10  Unwind@00e3fc10

void Unwind_00e3fc10(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e3fc13. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e3fca0  Unwind@00e3fca0

void Unwind_00e3fca0(void)

{
  Class_DestroyWithFree();
  return;
}



// 00e3fcd0  Unwind@00e3fcd0

void Unwind_00e3fcd0(void)

{
  Obj_ScalarDeletingDtorC();
  return;
}



// 00e3fcdb  Unwind@00e3fcdb

void Unwind_00e3fcdb(void)

{
  Obj_ScalarDeletingDtorC();
  return;
}



// 00e3fd10  Unwind@00e3fd10

void Unwind_00e3fd10(void)

{
  Obj_ScalarDeletingDtorC();
  return;
}



// 00e3fd1b  Unwind@00e3fd1b

void Unwind_00e3fd1b(void)

{
  Obj_ScalarDeletingDtorC();
  return;
}



// 00e3fd26  Unwind@00e3fd26

void Unwind_00e3fd26(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_
            ((void *)(*(int *)(unaff_EBP + -0x10) + 0x30),0x28,4,Obj_ReleaseAndResetBuffers);
  return;
}



// 00e3fd60  Unwind@00e3fd60

void Unwind_00e3fd60(void)

{
  Class_DestroyWithFree();
  return;
}



// 00e3fd90  Unwind@00e3fd90

void Unwind_00e3fd90(void)

{
  Class_FreeHandle_B();
  return;
}



// 00e3fd98  Unwind@00e3fd98

void Unwind_00e3fd98(void)

{
  Dtor_FreeAndClear();
  return;
}



// 00e3fdc0  Unwind@00e3fdc0

void Unwind_00e3fdc0(void)

{
  Vec_FreeAndClearD();
  return;
}



// 00e3fdf0  Unwind@00e3fdf0

void Unwind_00e3fdf0(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x7c));
  return;
}



// 00e3fdf8  Unwind@00e3fdf8

void Unwind_00e3fdf8(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x58));
  return;
}



// 00e3fe30  Unwind@00e3fe30

void Unwind_00e3fe30(void)

{
  int unaff_EBP;
  
  gaia::AIUtil_AStar::ctor_dtor(*(AIUtil_AStar **)(unaff_EBP + -0x10));
  return;
}



// 00e3fe38  Unwind@00e3fe38

void Unwind_00e3fe38(void)

{
  Buffer_ResetFields_B();
  return;
}



// 00e3fe70  Unwind@00e3fe70

void Unwind_00e3fe70(void)

{
  int unaff_EBP;
  
  gaia::AIUtil_AStar::ctor_dtor(*(AIUtil_AStar **)(unaff_EBP + -0x10));
  return;
}



// 00e3fe78  Unwind@00e3fe78

void Unwind_00e3fe78(void)

{
  Buffer_ResetFields_B();
  return;
}



// 00e3feb0  Unwind@00e3feb0

void Unwind_00e3feb0(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0xa4));
  return;
}



// 00e3febb  Unwind@00e3febb

void Unwind_00e3febb(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x80));
  return;
}



// 00e3ff00  Unwind@00e3ff00

void Unwind_00e3ff00(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x7c));
  return;
}



// 00e3ff08  Unwind@00e3ff08

void Unwind_00e3ff08(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x58));
  return;
}



// 00e3ff40  Unwind@00e3ff40

void Unwind_00e3ff40(void)

{
  int unaff_EBP;
  
  gaia::AIUtil_AStar::ctor_dtor(*(AIUtil_AStar **)(unaff_EBP + -0x10));
  return;
}



// 00e3ff48  Unwind@00e3ff48

void Unwind_00e3ff48(void)

{
  Buffer_ResetFields_B();
  return;
}



// 00e3ff80  Unwind@00e3ff80

void Unwind_00e3ff80(void)

{
  int unaff_EBP;
  
  gaia::AIUtil_AStar::ctor_dtor(*(AIUtil_AStar **)(unaff_EBP + -0x10));
  return;
}



// 00e3ff88  Unwind@00e3ff88

void Unwind_00e3ff88(void)

{
  Buffer_ResetFields_B();
  return;
}



// 00e3ffc0  Unwind@00e3ffc0

void Unwind_00e3ffc0(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0xb8));
  return;
}



// 00e3ffcb  Unwind@00e3ffcb

void Unwind_00e3ffcb(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0xfc));
  return;
}



// 00e3ffd6  Unwind@00e3ffd6

void Unwind_00e3ffd6(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0xfc));
  return;
}



// 00e3ffe1  Unwind@00e3ffe1

void Unwind_00e3ffe1(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x74));
  return;
}



// 00e40020  Unwind@00e40020

void Unwind_00e40020(void)

{
  Dtor_FreeAndClear();
  return;
}



// 00e40028  Unwind@00e40028

void Unwind_00e40028(void)

{
  Vec_FreeAndClearD();
  return;
}



// 00e40050  Unwind@00e40050

void Unwind_00e40050(void)

{
  int unaff_EBP;
  
  Havok::BaseRayCaster::ctor_dtor((BaseRayCaster *)(unaff_EBP + -0xe0));
  return;
}



// 00e40080  Unwind@00e40080

void Unwind_00e40080(void)

{
  int unaff_EBP;
  
  hkMemory::ctor_dtor(*(hkMemory **)(unaff_EBP + -0x10));
  return;
}



// 00e400b0  Unwind@00e400b0

void Unwind_00e400b0(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e400bb  Unwind@00e400bb

void Unwind_00e400bb(void)

{
  hkBaseObject::ctor_dtor();
  return;
}



// 00e400c6  Unwind@00e400c6

void Unwind_00e400c6(void)

{
  hkBaseObject::ctor_dtor();
  return;
}



// 00e40100  Unwind@00e40100

void Unwind_00e40100(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e40130  Unwind@00e40130

void Unwind_00e40130(void)

{
  int unaff_EBP;
  
  hkMemory::ctor_dtor(*(hkMemory **)(unaff_EBP + -0x10));
  return;
}



// 00e40138  Unwind@00e40138

void Unwind_00e40138(void)

{
  List_UnlinkAndRelease();
  return;
}



// 00e40170  Unwind@00e40170

void Unwind_00e40170(void)

{
  int unaff_EBP;
  
  _aligned_free(*(void **)(unaff_EBP + -0x38));
  return;
}



// 00e4017b  Unwind@00e4017b

void Unwind_00e4017b(void)

{
  int unaff_EBP;
  
  _aligned_free(*(void **)(unaff_EBP + -0x38));
  return;
}



// 00e40186  Unwind@00e40186

void Unwind_00e40186(void)

{
  int unaff_EBP;
  
  Tls_CallWithContext(*(undefined4 *)(unaff_EBP + -0x38));
  return;
}



// 00e401b0  Unwind@00e401b0

void Unwind_00e401b0(void)

{
  int unaff_EBP;
  
  _aligned_free(*(void **)(unaff_EBP + -0x10));
  return;
}



// 00e401e0  Unwind@00e401e0

void Unwind_00e401e0(void)

{
  Obj_FreeMemberPtr_00585140();
  return;
}



// 00e40210  Unwind@00e40210

void Unwind_00e40210(void)

{
  hkRayHitCollector::ctor_dtor();
  return;
}



// 00e40240  Unwind@00e40240

void Unwind_00e40240(void)

{
  int unaff_EBP;
  
  Havok::BaseRayCaster::ctor_dtor(*(BaseRayCaster **)(unaff_EBP + -0x10));
  return;
}



// 00e40270  Unwind@00e40270

void Unwind_00e40270(void)

{
  Havok::BaseGroupRayCaster::ctor_dtor();
  return;
}



// 00e40278  Unwind@00e40278

void Unwind_00e40278(void)

{
  Obj_ReleaseRefcountedPtr();
  return;
}



// 00e402a0  Unwind@00e402a0

void Unwind_00e402a0(void)

{
  hkBroadPhaseCastCollector::ctor_dtor();
  return;
}



// 00e402d0  Unwind@00e402d0

void Unwind_00e402d0(void)

{
  hkBroadPhaseCastCollector::ctor_dtor();
  return;
}



// 00e40300  Unwind@00e40300

void Unwind_00e40300(void)

{
  hkBroadPhaseCastCollector::ctor_dtor();
  return;
}



// 00e40330  Unwind@00e40330

void Unwind_00e40330(void)

{
  Engine_ShutdownAndDestroy();
  return;
}



// 00e40338  Unwind@00e40338

void Unwind_00e40338(void)

{
  CriticalSectionHolder_Destroy();
  return;
}



// 00e40346  Unwind@00e40346

void Unwind_00e40346(void)

{
  w_CloseHandle();
  return;
}



// 00e40354  Unwind@00e40354

void Unwind_00e40354(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e40362  Unwind@00e40362

void Unwind_00e40362(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e40370  Unwind@00e40370

void Unwind_00e40370(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e403a0  Unwind@00e403a0

void Unwind_00e403a0(void)

{
  hkBaseObject::ctor_dtor();
  return;
}



// 00e403ab  Unwind@00e403ab

void Unwind_00e403ab(void)

{
  int unaff_EBP;
  
  Tls_FormatAndSend(*(undefined4 *)(unaff_EBP + -0xe4));
  return;
}



// 00e403e0  Unwind@00e403e0

void Unwind_00e403e0(void)

{
  hkBroadPhaseCastCollector::ctor_dtor();
  return;
}



// 00e40410  Unwind@00e40410

void Unwind_00e40410(void)

{
  int unaff_EBP;
  
  Havok::BaseRayCaster::ctor_dtor((BaseRayCaster *)(unaff_EBP + -0xe0));
  return;
}



// 00e40440  Unwind@00e40440

void Unwind_00e40440(void)

{
  int unaff_EBP;
  
  Tls_GetSlotAndCall(*(undefined4 *)(unaff_EBP + -0x5c));
  return;
}



// 00e40470  Unwind@00e40470

void Unwind_00e40470(void)

{
  int unaff_EBP;
  
  Tls_GetSlotAndCall(*(undefined4 *)(unaff_EBP + -0x4c));
  return;
}



// 00e404a0  Unwind@00e404a0

void Unwind_00e404a0(void)

{
  hkCdPointCollector::ctor_dtor();
  return;
}



// 00e404d0  Unwind@00e404d0

void Unwind_00e404d0(void)

{
  hkAllCdPointCollector_Dtor();
  return;
}



// 00e404db  Unwind@00e404db

void Unwind_00e404db(void)

{
  hkAllCdPointCollector_Dtor();
  return;
}



// 00e404e6  Unwind@00e404e6

void Unwind_00e404e6(void)

{
  Thunk_CriticalSection_ReleaseSignal();
  return;
}



// 00e404f1  Unwind@00e404f1

void Unwind_00e404f1(void)

{
  Thunk_CriticalSection_ReleaseSignal();
  return;
}



// 00e404fc  Unwind@00e404fc

void Unwind_00e404fc(void)

{
  hkAllCdPointCollector_Dtor();
  return;
}



// 00e40507  Unwind@00e40507

void Unwind_00e40507(void)

{
  Thunk_CriticalSection_ReleaseSignal();
  return;
}



// 00e40540  Unwind@00e40540

void Unwind_00e40540(void)

{
  Engine_ShutdownAndDestroy();
  return;
}



// 00e40548  Unwind@00e40548

void Unwind_00e40548(void)

{
  CriticalSectionHolder_Destroy();
  return;
}



// 00e40556  Unwind@00e40556

void Unwind_00e40556(void)

{
  w_CloseHandle();
  return;
}



// 00e40564  Unwind@00e40564

void Unwind_00e40564(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e40572  Unwind@00e40572

void Unwind_00e40572(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e405a0  Unwind@00e405a0

void Unwind_00e405a0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e405ab  Unwind@00e405ab

void Unwind_00e405ab(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e405e0  Unwind@00e405e0

void Unwind_00e405e0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e405eb  Unwind@00e405eb

void Unwind_00e405eb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e40620  Unwind@00e40620

void Unwind_00e40620(void)

{
  int unaff_EBP;
  
  IO::Stream::ctor_dtor((Stream *)(unaff_EBP + -0x44));
  return;
}



// 00e40650  Unwind@00e40650

void Unwind_00e40650(void)

{
  Thunk_CriticalSection_ReleaseSignal();
  return;
}



// 00e40680  Unwind@00e40680

void Unwind_00e40680(void)

{
  Thunk_CriticalSection_ReleaseSignal();
  return;
}



// 00e406b0  Unwind@00e406b0

void Unwind_00e406b0(void)

{
  Thunk_CriticalSection_ReleaseSignal();
  return;
}



// 00e406e0  Unwind@00e406e0

void Unwind_00e406e0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x78));
  return;
}



// 00e40710  Unwind@00e40710

void Unwind_00e40710(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x60));
  return;
}



// 00e40740  Unwind@00e40740

void Unwind_00e40740(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e4074b  Unwind@00e4074b

void Unwind_00e4074b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e40780  Unwind@00e40780

void Unwind_00e40780(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6628));
  return;
}



// 00e407c0  Unwind@00e407c0

void Unwind_00e407c0(void)

{
  int unaff_EBP;
  
  Adept::Entity::ctor_dtor(*(Entity **)(unaff_EBP + -0x18));
  return;
}



// 00e407c8  Unwind@00e407c8

void Unwind_00e407c8(void)

{
  Thunk_CriticalSection_ReleaseSignal();
  return;
}



// 00e407f0  Unwind@00e407f0

void Unwind_00e407f0(void)

{
  Dtor_ReleaseOptionalField();
  return;
}



// 00e407f8  Unwind@00e407f8

void Unwind_00e407f8(void)

{
  Class_FreeTwoMembers();
  return;
}



// 00e40820  Unwind@00e40820

void Unwind_00e40820(void)

{
  int unaff_EBP;
  
  Tls_DispatchStatus(*(undefined4 *)(unaff_EBP + -0xe4));
  return;
}



// 00e40850  Unwind@00e40850

void Unwind_00e40850(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e4085b  Unwind@00e4085b

void Unwind_00e4085b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e40890  Unwind@00e40890

void Unwind_00e40890(void)

{
  int unaff_EBP;
  
  Tls_DispatchStatus(*(undefined4 *)(unaff_EBP + -0xd4));
  return;
}



// 00e408c0  Unwind@00e408c0

void Unwind_00e408c0(void)

{
  Dtor_ReleaseOptionalField();
  return;
}



// 00e408c8  Unwind@00e408c8

void Unwind_00e408c8(void)

{
  Class_FreeMemberIfSet();
  return;
}



// 00e408f0  Unwind@00e408f0

void Unwind_00e408f0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x28));
  return;
}



// 00e408fb  Unwind@00e408fb

void Unwind_00e408fb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x2c) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x2c) = *(uint *)(unaff_EBP + -0x2c) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e40930  Unwind@00e40930

void Unwind_00e40930(void)

{
  int unaff_EBP;
  
  hkStorageMeshShape::ctor_dtor(*(hkStorageMeshShape **)(unaff_EBP + -0x10));
  return;
}



// 00e40960  Unwind@00e40960

void Unwind_00e40960(void)

{
  int unaff_EBP;
  
  Stub_Empty_00618010(*(undefined4 *)(unaff_EBP + -0x10),*(undefined4 *)(unaff_EBP + 4));
  return;
}



// 00e40990  Unwind@00e40990

void Unwind_00e40990(void)

{
  int unaff_EBP;
  
  Stub_Empty_00618010(*(undefined4 *)(unaff_EBP + -0xa4),unaff_EBP + -0xa0);
  return;
}



// 00e409e0  Unwind@00e409e0

void Unwind_00e409e0(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e40a10  Unwind@00e40a10

void Unwind_00e40a10(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e40a13. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e40a40  Unwind@00e40a40

void Unwind_00e40a40(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e40a43. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e40a70  Unwind@00e40a70

void Unwind_00e40a70(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e40aa0  Unwind@00e40aa0

void Unwind_00e40aa0(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e40ad0  Unwind@00e40ad0

void Unwind_00e40ad0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e40adb  Unwind@00e40adb

void Unwind_00e40adb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e40b10  Unwind@00e40b10

void Unwind_00e40b10(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e40b1b  Unwind@00e40b1b

void Unwind_00e40b1b(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x6630));
  return;
}



// 00e40b29  Unwind@00e40b29

void Unwind_00e40b29(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6628));
  return;
}



// 00e40b70  Unwind@00e40b70

void Unwind_00e40b70(void)

{
  hkBaseObject::ctor_dtor();
  return;
}



// 00e40b78  Unwind@00e40b78

void Unwind_00e40b78(void)

{
  Tls_GetCurrentSlot();
  return;
}



// 00e40b83  Unwind@00e40b83

void Unwind_00e40b83(void)

{
  TlsBuffer_Free();
  return;
}



// 00e40bb0  Unwind@00e40bb0

void Unwind_00e40bb0(void)

{
  hkBaseObject::ctor_dtor();
  return;
}



// 00e40bb8  Unwind@00e40bb8

void Unwind_00e40bb8(void)

{
  Tls_GetCurrentSlot();
  return;
}



// 00e40be0  Unwind@00e40be0

void Unwind_00e40be0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e40beb  Unwind@00e40beb

void Unwind_00e40beb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e40c20  Unwind@00e40c20

void Unwind_00e40c20(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e40c2b  Unwind@00e40c2b

void Unwind_00e40c2b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e40c60  Unwind@00e40c60

void Unwind_00e40c60(void)

{
  hkBaseObject::ctor_dtor();
  return;
}



// 00e40c90  Unwind@00e40c90

void Unwind_00e40c90(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e40c98  Unwind@00e40c98

void Unwind_00e40c98(void)

{
  Release_FreeMemberPtr();
  return;
}



// 00e40ca6  Unwind@00e40ca6

void Unwind_00e40ca6(void)

{
  Release_FreeMemberPtr();
  return;
}



// 00e40cb4  Unwind@00e40cb4

void Unwind_00e40cb4(void)

{
  ReleaseOwnedPtrA();
  return;
}



// 00e40cc2  Unwind@00e40cc2

void Unwind_00e40cc2(void)

{
  ReleaseOwnedPtrA();
  return;
}



// 00e40cd0  Unwind@00e40cd0

void Unwind_00e40cd0(void)

{
  Release_FreeMemberPtr();
  return;
}



// 00e40cde  Unwind@00e40cde

void Unwind_00e40cde(void)

{
  Release_FreeMemberPtr();
  return;
}



// 00e40d10  Unwind@00e40d10

void Unwind_00e40d10(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e40d1b  Unwind@00e40d1b

void Unwind_00e40d1b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e40d50  Unwind@00e40d50

void Unwind_00e40d50(void)

{
  Class_TlsFreeBlock30();
  return;
}



// 00e40d5b  Unwind@00e40d5b

void Unwind_00e40d5b(void)

{
  Class_TlsFreeBlock30();
  return;
}



// 00e40d90  Unwind@00e40d90

void Unwind_00e40d90(void)

{
  hkBaseObject::ctor_dtor();
  return;
}



// 00e40d9b  Unwind@00e40d9b

void Unwind_00e40d9b(void)

{
  hkBaseObject::ctor_dtor();
  return;
}



// 00e40dd0  Unwind@00e40dd0

void Unwind_00e40dd0(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e40dd8  Unwind@00e40dd8

void Unwind_00e40dd8(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e40de0  Unwind@00e40de0

void Unwind_00e40de0(void)

{
  StrBuf_Release();
  return;
}



// 00e40de8  Unwind@00e40de8

void Unwind_00e40de8(void)

{
  StrBuf_Release();
  return;
}



// 00e40df0  Unwind@00e40df0

void Unwind_00e40df0(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e40df8  Unwind@00e40df8

void Unwind_00e40df8(void)

{
  StrBuf_Release();
  return;
}



// 00e40e00  Unwind@00e40e00

void Unwind_00e40e00(void)

{
  StrBuf_Release();
  return;
}



// 00e40e08  Unwind@00e40e08

void Unwind_00e40e08(void)

{
  StrBuf_Release();
  return;
}



// 00e40e10  Unwind@00e40e10

void Unwind_00e40e10(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e40e40  Unwind@00e40e40

void Unwind_00e40e40(void)

{
  int unaff_EBP;
  
  Tls_FreeLogEntry(*(undefined4 *)(unaff_EBP + -200));
  return;
}



// 00e40e4e  Unwind@00e40e4e

void Unwind_00e40e4e(void)

{
  int unaff_EBP;
  
  Tls_FreeLogEntry(*(undefined4 *)(unaff_EBP + -200));
  return;
}



// 00e40e5c  Unwind@00e40e5c

void Unwind_00e40e5c(void)

{
  int unaff_EBP;
  
  Tls_GetSlotAndCall(*(undefined4 *)(unaff_EBP + -200));
  return;
}



// 00e40e6a  Unwind@00e40e6a

void Unwind_00e40e6a(void)

{
  int unaff_EBP;
  
  Tls_GetSlotAndCall(*(undefined4 *)(unaff_EBP + -200));
  return;
}



// 00e40ea0  Unwind@00e40ea0

void Unwind_00e40ea0(void)

{
  Thunk_CriticalSection_ReleaseSignal();
  return;
}



// 00e40eab  Unwind@00e40eab

void Unwind_00e40eab(void)

{
  Thunk_CriticalSection_ReleaseSignal();
  return;
}



// 00e40ee0  Unwind@00e40ee0

void Unwind_00e40ee0(void)

{
  Class_TlsFreeBlock30();
  return;
}



// 00e40eeb  Unwind@00e40eeb

void Unwind_00e40eeb(void)

{
  Class_TlsFreeBlock30();
  return;
}



// 00e40ef6  Unwind@00e40ef6

void Unwind_00e40ef6(void)

{
  TlsLog_WriteIfPositive();
  return;
}



// 00e40f20  Unwind@00e40f20

void Unwind_00e40f20(void)

{
  w_TlsGetValue();
  return;
}



// 00e40f2b  Unwind@00e40f2b

void Unwind_00e40f2b(void)

{
  w_TlsGetValue();
  return;
}



// 00e40f36  Unwind@00e40f36

void Unwind_00e40f36(void)

{
  Thunk_CriticalSection_ReleaseSignal();
  return;
}



// 00e40f70  Unwind@00e40f70

void Unwind_00e40f70(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + 8));
  return;
}



// 00e40f7b  Unwind@00e40f7b

void Unwind_00e40f7b(void)

{
  Class_TlsFreeBlock30();
  return;
}



// 00e40f86  Unwind@00e40f86

void Unwind_00e40f86(void)

{
  Class_TlsFreeBlock30();
  return;
}



// 00e40f91  Unwind@00e40f91

void Unwind_00e40f91(void)

{
  TlsLog_WriteIfPositive();
  return;
}



// 00e40f9c  Unwind@00e40f9c

void Unwind_00e40f9c(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + 8));
  return;
}



// 00e40fa7  Unwind@00e40fa7

void Unwind_00e40fa7(void)

{
  Class_TlsFreeBlock30();
  return;
}



// 00e40fb2  Unwind@00e40fb2

void Unwind_00e40fb2(void)

{
  Class_TlsFreeBlock30();
  return;
}



// 00e40fbd  Unwind@00e40fbd

void Unwind_00e40fbd(void)

{
  TlsLog_WriteIfPositive();
  return;
}



// 00e40fc8  Unwind@00e40fc8

void Unwind_00e40fc8(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + 8));
  return;
}



// 00e40fd3  Unwind@00e40fd3

void Unwind_00e40fd3(void)

{
  Class_TlsFreeBlock30();
  return;
}



// 00e40fde  Unwind@00e40fde

void Unwind_00e40fde(void)

{
  Class_TlsFreeBlock30();
  return;
}



// 00e40fe9  Unwind@00e40fe9

void Unwind_00e40fe9(void)

{
  TlsLog_WriteIfPositive();
  return;
}



// 00e40ff4  Unwind@00e40ff4

void Unwind_00e40ff4(void)

{
  int unaff_EBP;
  
  TlsPool_FreeNode(*(undefined4 *)(unaff_EBP + 8));
  return;
}



// 00e41020  Unwind@00e41020

void Unwind_00e41020(void)

{
  hkCdPointCollector::ctor_dtor();
  return;
}



// 00e41028  Unwind@00e41028

void Unwind_00e41028(void)

{
  hkCdPointCollector::ctor_dtor();
  return;
}



// 00e41033  Unwind@00e41033

void Unwind_00e41033(void)

{
  w_TlsGetValue();
  return;
}



// 00e4103b  Unwind@00e4103b

void Unwind_00e4103b(void)

{
  w_TlsGetValue();
  return;
}



// 00e41043  Unwind@00e41043

void Unwind_00e41043(void)

{
  Class_TlsFreeBlock30();
  return;
}



// 00e41070  Unwind@00e41070

void Unwind_00e41070(void)

{
  Buffer_FreeTls();
  return;
}



// 00e410a0  Unwind@00e410a0

void Unwind_00e410a0(void)

{
  Buffer_FreeTls();
  return;
}



// 00e410d0  Unwind@00e410d0

void Unwind_00e410d0(void)

{
  hkBaseObject::ctor_dtor();
  return;
}



// 00e41100  Unwind@00e41100

void Unwind_00e41100(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e41108  Unwind@00e41108

void Unwind_00e41108(void)

{
  Release_FreeMemberPtr();
  return;
}



// 00e41116  Unwind@00e41116

void Unwind_00e41116(void)

{
  Release_FreeMemberPtr();
  return;
}



// 00e41124  Unwind@00e41124

void Unwind_00e41124(void)

{
  ReleaseOwnedPtrA();
  return;
}



// 00e41132  Unwind@00e41132

void Unwind_00e41132(void)

{
  ReleaseOwnedPtrA();
  return;
}



// 00e41140  Unwind@00e41140

void Unwind_00e41140(void)

{
  Release_FreeMemberPtr();
  return;
}



// 00e4114e  Unwind@00e4114e

void Unwind_00e4114e(void)

{
  Release_FreeMemberPtr();
  return;
}



// 00e41180  Unwind@00e41180

void Unwind_00e41180(void)

{
  hkBinaryPackfileWriter::ctor_dtor();
  return;
}



// 00e4118b  Unwind@00e4118b

void Unwind_00e4118b(void)

{
  TLS_GetThreadContext();
  return;
}



// 00e41196  Unwind@00e41196

void Unwind_00e41196(void)

{
  hkBaseObject::ctor_dtor();
  return;
}



// 00e411a1  Unwind@00e411a1

void Unwind_00e411a1(void)

{
  hkBaseObject::ctor_dtor();
  return;
}



// 00e411d0  Unwind@00e411d0

void Unwind_00e411d0(void)

{
  Buffer_FreeTls();
  return;
}



// 00e411d8  Unwind@00e411d8

void Unwind_00e411d8(void)

{
  Tls_FreeBlockAndNotify();
  return;
}



// 00e411e0  Unwind@00e411e0

void Unwind_00e411e0(void)

{
  Buffer_FreeTls();
  return;
}



// 00e41210  Unwind@00e41210

void Unwind_00e41210(void)

{
  w_TlsGetValue();
  return;
}



// 00e41218  Unwind@00e41218

void Unwind_00e41218(void)

{
  Class_TlsFreeBlock30();
  return;
}



// 00e41223  Unwind@00e41223

void Unwind_00e41223(void)

{
  Class_TlsFreeBlock30();
  return;
}



// 00e4122e  Unwind@00e4122e

void Unwind_00e4122e(void)

{
  w_TlsGetValue();
  return;
}



// 00e41260  Unwind@00e41260

void Unwind_00e41260(void)

{
  Thunk_CriticalSection_ReleaseSignal();
  return;
}



// 00e41268  Unwind@00e41268

void Unwind_00e41268(void)

{
  Thunk_CriticalSection_ReleaseSignal();
  return;
}



// 00e41290  Unwind@00e41290

void Unwind_00e41290(void)

{
  Havok::SkeletonGlue::ctor_dtor();
  return;
}



// 00e41298  Unwind@00e41298

void Unwind_00e41298(void)

{
  Class_FreeMemberIfSet();
  return;
}



// 00e412d0  Unwind@00e412d0

void Unwind_00e412d0(void)

{
  int unaff_EBP;
  
  Tls_LogOrFree(*(undefined4 *)(unaff_EBP + -0x10));
  return;
}



// 00e412db  Unwind@00e412db

void Unwind_00e412db(void)

{
  int unaff_EBP;
  
  Tls_ForwardToHelper(*(undefined4 *)(unaff_EBP + -0x10));
  return;
}



// 00e412e6  Unwind@00e412e6

void Unwind_00e412e6(void)

{
  int unaff_EBP;
  
  Tls_ForwardToHelper(*(undefined4 *)(unaff_EBP + -0x10));
  return;
}



// 00e412f1  Unwind@00e412f1

void Unwind_00e412f1(void)

{
  int unaff_EBP;
  
  Tls_ForwardToHelper(*(undefined4 *)(unaff_EBP + -0x10));
  return;
}



// 00e412fc  Unwind@00e412fc

void Unwind_00e412fc(void)

{
  int unaff_EBP;
  
  Buffer_FreeTlsSized(*(undefined4 *)(unaff_EBP + -0x10));
  return;
}



// 00e41330  Unwind@00e41330

void Unwind_00e41330(void)

{
  int unaff_EBP;
  
  Tls_FreeSized(*(undefined4 *)(unaff_EBP + -0x18));
  return;
}



// 00e41360  Unwind@00e41360

void Unwind_00e41360(void)

{
  Havok::SkeletonGlue::ctor_dtor();
  return;
}



// 00e41368  Unwind@00e41368

void Unwind_00e41368(void)

{
  Class_FreeMemberIfSet();
  return;
}



// 00e413a0  Unwind@00e413a0

void Unwind_00e413a0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e413ab  Unwind@00e413ab

void Unwind_00e413ab(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e413e0  Unwind@00e413e0

void Unwind_00e413e0(void)

{
  hkBaseObject::ctor_dtor();
  return;
}



// 00e41410  Unwind@00e41410

void Unwind_00e41410(void)

{
  w_TlsGetValue();
  return;
}



// 00e41440  Unwind@00e41440

void Unwind_00e41440(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e41470  Unwind@00e41470

void Unwind_00e41470(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e414a0  Unwind@00e414a0

void Unwind_00e414a0(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e414d0  Unwind@00e414d0

void Unwind_00e414d0(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e41500  Unwind@00e41500

void Unwind_00e41500(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e41530  Unwind@00e41530

void Unwind_00e41530(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e41560  Unwind@00e41560

void Unwind_00e41560(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e415a0  Unwind@00e415a0

void Unwind_00e415a0(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e415ab  Unwind@00e415ab

void Unwind_00e415ab(void)

{
  DAT_01279fe8 = DAT_01279fe8 & 0xfffffffe;
  return;
}



// 00e415f0  Unwind@00e415f0

void Unwind_00e415f0(void)

{
  Notify_SendCode13IfSet();
  return;
}



// 00e415fe  Unwind@00e415fe

void Unwind_00e415fe(void)

{
  Obj_DtorDeleteCriticalSections_00663d00();
  return;
}



// 00e4160c  Unwind@00e4160c

void Unwind_00e4160c(void)

{
  Obj_DtorDeleteCriticalSections_00663d00();
  return;
}



// 00e41640  Unwind@00e41640

void Unwind_00e41640(void)

{
  DAT_0153b2ac = DAT_0153b2ac & 0xfffffffe;
  return;
}



// 00e4164e  Unwind@00e4164e

void Unwind_00e4164e(void)

{
  DAT_0153b2ac = DAT_0153b2ac & 0xfffffffd;
  return;
}



// 00e4165c  Unwind@00e4165c

void Unwind_00e4165c(void)

{
  DAT_0153b2ac = DAT_0153b2ac & 0xfffffffb;
  return;
}



// 00e416a0  Unwind@00e416a0

void Unwind_00e416a0(void)

{
  DAT_0153b2d0 = DAT_0153b2d0 & 0xfffffffe;
  return;
}



// 00e416ae  Unwind@00e416ae

void Unwind_00e416ae(void)

{
  Notify_SendCode13IfSet();
  return;
}



// 00e416b6  Unwind@00e416b6

void Unwind_00e416b6(void)

{
  DAT_0153b2d0 = DAT_0153b2d0 & 0xfffffffd;
  return;
}



// 00e416f0  Unwind@00e416f0

void Unwind_00e416f0(void)

{
  DAT_0153b2e4 = DAT_0153b2e4 & 0xfffffffe;
  return;
}



// 00e41720  Unwind@00e41720

void Unwind_00e41720(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e41750  Unwind@00e41750

void Unwind_00e41750(void)

{
  int unaff_EBP;
  
  Netlib::Bitstream::ctor_dtor((Bitstream *)(unaff_EBP + -0x44));
  return;
}



// 00e41780  Unwind@00e41780

void Unwind_00e41780(void)

{
  Notify_SendCode13IfSet();
  return;
}



// 00e4178e  Unwind@00e4178e

void Unwind_00e4178e(void)

{
  Obj_DtorDeleteCriticalSections_00663d00();
  return;
}



// 00e4179c  Unwind@00e4179c

void Unwind_00e4179c(void)

{
  Obj_DtorDeleteCriticalSections_00663d00();
  return;
}



// 00e417d0  Unwind@00e417d0

void Unwind_00e417d0(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e417db  Unwind@00e417db

void Unwind_00e417db(void)

{
  DAT_0153b2f8 = DAT_0153b2f8 & 0xfffffffe;
  return;
}



// 00e41820  Unwind@00e41820

void Unwind_00e41820(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e41828  Unwind@00e41828

void Unwind_00e41828(void)

{
  int unaff_EBP;
  
  Config_SetValue30(*(undefined4 *)(unaff_EBP + -0x18));
  return;
}



// 00e41833  Unwind@00e41833

void Unwind_00e41833(void)

{
  DAT_0153b32c = DAT_0153b32c & 0xfffffffe;
  return;
}



// 00e41841  Unwind@00e41841

void Unwind_00e41841(void)

{
  DAT_0153b32c = DAT_0153b32c & 0xfffffffd;
  return;
}



// 00e4184f  Unwind@00e4184f

void Unwind_00e4184f(void)

{
  DAT_0153b32c = DAT_0153b32c & 0xfffffffb;
  return;
}



// 00e41880  Unwind@00e41880

void Unwind_00e41880(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e41888  Unwind@00e41888

void Unwind_00e41888(void)

{
  int unaff_EBP;
  
  Wrap_VCall10_Arg16(*(undefined4 *)(unaff_EBP + -0x10));
  return;
}


