// Ghidra decompile of Shadowrun.exe - chunk 66

// 00e33278  Unwind@00e33278

void Unwind_00e33278(void)

{
  DAT_01278e10 = DAT_01278e10 & 0xffffffef;
  return;
}



// 00e33286  Unwind@00e33286

void Unwind_00e33286(void)

{
  DAT_01278e10 = DAT_01278e10 & 0xffffff7f;
  return;
}



// 00e33296  Unwind@00e33296

void Unwind_00e33296(void)

{
  DAT_01278e10 = DAT_01278e10 & 0xffffffdf;
  return;
}



// 00e332a4  Unwind@00e332a4

void Unwind_00e332a4(void)

{
  DAT_01278e10 = DAT_01278e10 & 0xffffffbf;
  return;
}



// 00e332b2  Unwind@00e332b2

void Unwind_00e332b2(void)

{
  DAT_01278e10 = DAT_01278e10 & 0xfffffeff;
  return;
}



// 00e332f0  Unwind@00e332f0

void Unwind_00e332f0(void)

{
  DAT_01278e24 = DAT_01278e24 & 0xfffffffe;
  return;
}



// 00e33330  Unwind@00e33330

void Unwind_00e33330(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e33360  Unwind@00e33360

void Unwind_00e33360(void)

{
  DAT_01278e98 = DAT_01278e98 & 0xfffffffe;
  return;
}



// 00e3336e  Unwind@00e3336e

void Unwind_00e3336e(void)

{
  DAT_01278e98 = DAT_01278e98 & 0xfffffffd;
  return;
}



// 00e3337c  Unwind@00e3337c

void Unwind_00e3337c(void)

{
  DAT_01278e98 = DAT_01278e98 & 0xfffffffb;
  return;
}



// 00e3338a  Unwind@00e3338a

void Unwind_00e3338a(void)

{
  DAT_01278e98 = DAT_01278e98 & 0xfffffff7;
  return;
}



// 00e33398  Unwind@00e33398

void Unwind_00e33398(void)

{
  DAT_01278e98 = DAT_01278e98 & 0xffffffef;
  return;
}



// 00e333a6  Unwind@00e333a6

void Unwind_00e333a6(void)

{
  DAT_01278e98 = DAT_01278e98 & 0xffffffdf;
  return;
}



// 00e333b4  Unwind@00e333b4

void Unwind_00e333b4(void)

{
  DAT_01278e98 = DAT_01278e98 & 0xffffffbf;
  return;
}



// 00e333e0  Unwind@00e333e0

void Unwind_00e333e0(void)

{
  DAT_01278ecc = DAT_01278ecc & 0xfffffffe;
  return;
}



// 00e333ee  Unwind@00e333ee

void Unwind_00e333ee(void)

{
  DAT_01278ecc = DAT_01278ecc & 0xfffffffd;
  return;
}



// 00e333fc  Unwind@00e333fc

void Unwind_00e333fc(void)

{
  DAT_01278ecc = DAT_01278ecc & 0xfffffffb;
  return;
}



// 00e33430  Unwind@00e33430

void Unwind_00e33430(void)

{
  DAT_01278f20 = DAT_01278f20 & 0xfffffffe;
  return;
}



// 00e3343e  Unwind@00e3343e

void Unwind_00e3343e(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e33449  Unwind@00e33449

void Unwind_00e33449(void)

{
  DAT_01278f20 = DAT_01278f20 & 0xfffffffd;
  return;
}



// 00e33457  Unwind@00e33457

void Unwind_00e33457(void)

{
  DAT_01278f20 = DAT_01278f20 & 0xfffffffb;
  return;
}



// 00e33465  Unwind@00e33465

void Unwind_00e33465(void)

{
  DAT_01278f20 = DAT_01278f20 & 0xfffffff7;
  return;
}



// 00e33473  Unwind@00e33473

void Unwind_00e33473(void)

{
  DAT_01278f20 = DAT_01278f20 & 0xffffffef;
  return;
}



// 00e334b0  Unwind@00e334b0

void Unwind_00e334b0(void)

{
  DAT_01278f64 = DAT_01278f64 & 0xfffffffe;
  return;
}



// 00e334be  Unwind@00e334be

void Unwind_00e334be(void)

{
  DAT_01278f64 = DAT_01278f64 & 0xfffffffd;
  return;
}



// 00e334cc  Unwind@00e334cc

void Unwind_00e334cc(void)

{
  DAT_01278f64 = DAT_01278f64 & 0xfffffffb;
  return;
}



// 00e334da  Unwind@00e334da

void Unwind_00e334da(void)

{
  DAT_01278f64 = DAT_01278f64 & 0xfffffff7;
  return;
}



// 00e33510  Unwind@00e33510

void Unwind_00e33510(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e3351b  Unwind@00e3351b

void Unwind_00e3351b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e33550  Unwind@00e33550

void Unwind_00e33550(void)

{
  DAT_01278fc8 = DAT_01278fc8 & 0xfffffffe;
  return;
}



// 00e3355e  Unwind@00e3355e

void Unwind_00e3355e(void)

{
  DAT_01278fc8 = DAT_01278fc8 & 0xfffffffd;
  return;
}



// 00e3356c  Unwind@00e3356c

void Unwind_00e3356c(void)

{
  DAT_01278fc8 = DAT_01278fc8 & 0xfffffffb;
  return;
}



// 00e3357a  Unwind@00e3357a

void Unwind_00e3357a(void)

{
  DAT_01278fc8 = DAT_01278fc8 & 0xfffffff7;
  return;
}



// 00e33588  Unwind@00e33588

void Unwind_00e33588(void)

{
  DAT_01278fc8 = DAT_01278fc8 & 0xffffffef;
  return;
}



// 00e33596  Unwind@00e33596

void Unwind_00e33596(void)

{
  DAT_01278fc8 = DAT_01278fc8 & 0xffffffdf;
  return;
}



// 00e335c0  Unwind@00e335c0

void Unwind_00e335c0(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e335c8  Unwind@00e335c8

void Unwind_00e335c8(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e335d0  Unwind@00e335d0

void Unwind_00e335d0(void)

{
  DAT_01278ffc = DAT_01278ffc & 0xfffffffe;
  return;
}



// 00e335de  Unwind@00e335de

void Unwind_00e335de(void)

{
  DAT_01278ffc = DAT_01278ffc & 0xfffffffd;
  return;
}



// 00e335ec  Unwind@00e335ec

void Unwind_00e335ec(void)

{
  DAT_01278ffc = DAT_01278ffc & 0xfffffffb;
  return;
}



// 00e335fa  Unwind@00e335fa

void Unwind_00e335fa(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e33602  Unwind@00e33602

void Unwind_00e33602(void)

{
  Obj_DestroyAndFree_004d7ca0();
  return;
}



// 00e3360a  Unwind@00e3360a

void Unwind_00e3360a(void)

{
  Obj_DestroyAndFree_004d7ca0();
  return;
}



// 00e33630  Unwind@00e33630

void Unwind_00e33630(void)

{
  DAT_01279020 = DAT_01279020 & 0xfffffffe;
  return;
}



// 00e3363e  Unwind@00e3363e

void Unwind_00e3363e(void)

{
  DAT_01279020 = DAT_01279020 & 0xfffffffd;
  return;
}



// 00e33670  Unwind@00e33670

void Unwind_00e33670(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e33678  Unwind@00e33678

void Unwind_00e33678(void)

{
  Wrap_DestroyListHead();
  return;
}



// 00e336b0  Unwind@00e336b0

void Unwind_00e336b0(void)

{
  int unaff_EBP;
  
  Generic::TriggeredThread::ctor_dtor(*(TriggeredThread **)(unaff_EBP + -0x10));
  return;
}



// 00e336e0  Unwind@00e336e0

void Unwind_00e336e0(void)

{
  Ptr_FreeChecked();
  return;
}



// 00e336eb  Unwind@00e336eb

void Unwind_00e336eb(void)

{
  w_DeleteCriticalSection();
  return;
}



// 00e33720  Unwind@00e33720

void Unwind_00e33720(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e33723. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e33750  Unwind@00e33750

void Unwind_00e33750(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e33753. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e33780  Unwind@00e33780

void Unwind_00e33780(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e33783. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e337b0  Unwind@00e337b0

void Unwind_00e337b0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e337b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e337e0  Unwind@00e337e0

void Unwind_00e337e0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e337e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e33810  Unwind@00e33810

void Unwind_00e33810(void)

{
  StrBuf_Release();
  return;
}



// 00e33840  Unwind@00e33840

void Unwind_00e33840(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e33843. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e33870  Unwind@00e33870

void Unwind_00e33870(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e33873. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e338a0  Unwind@00e338a0

void Unwind_00e338a0(void)

{
  Release_DecrementAndUnlock();
  return;
}



// 00e338d0  Unwind@00e338d0

void Unwind_00e338d0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e338d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e33900  Unwind@00e33900

void Unwind_00e33900(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e33903. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e33950  Unwind@00e33950

void Unwind_00e33950(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e33953. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e33980  Unwind@00e33980

void Unwind_00e33980(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e33983. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e339b0  Unwind@00e339b0

void Unwind_00e339b0(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e339e0  Unwind@00e339e0

void Unwind_00e339e0(void)

{
  StrBuf_Release();
  return;
}



// 00e33a10  Unwind@00e33a10

void Unwind_00e33a10(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e33a50  Unwind@00e33a50

void Unwind_00e33a50(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e33a58  Unwind@00e33a58

void Unwind_00e33a58(void)

{
  StrArray_Destroy();
  return;
}



// 00e33a63  Unwind@00e33a63

void Unwind_00e33a63(void)

{
  Obj_FreeHeldPtr();
  return;
}



// 00e33a6e  Unwind@00e33a6e

void Unwind_00e33a6e(void)

{
  Wrap_FreeMemberPtr();
  return;
}



// 00e33a79  Unwind@00e33a79

void Unwind_00e33a79(void)

{
  Member_FreeIfSet_004dc090();
  return;
}



// 00e33a84  Unwind@00e33a84

void Unwind_00e33a84(void)

{
  Obj_FreeMemberPtrNonNull2();
  return;
}



// 00e33a8f  Unwind@00e33a8f

void Unwind_00e33a8f(void)

{
  Class_FreeOwnedBuffer();
  return;
}



// 00e33a9a  Unwind@00e33a9a

void Unwind_00e33a9a(void)

{
  CritSecObj_Destroy();
  return;
}



// 00e33aa5  Unwind@00e33aa5

void Unwind_00e33aa5(void)

{
  Obj_DestroyAndFreeMember4();
  return;
}



// 00e33ab3  Unwind@00e33ab3

void Unwind_00e33ab3(void)

{
  w_DeleteCriticalSection();
  return;
}



// 00e33ac1  Unwind@00e33ac1

void Unwind_00e33ac1(void)

{
  Class_DeleteCriticalSectionDtor();
  return;
}



// 00e33af0  Unwind@00e33af0

void Unwind_00e33af0(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e33b20  Unwind@00e33b20

void Unwind_00e33b20(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e33b2b  Unwind@00e33b2b

void Unwind_00e33b2b(void)

{
  StrBuf_Release();
  return;
}



// 00e33b36  Unwind@00e33b36

void Unwind_00e33b36(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e33b41  Unwind@00e33b41

void Unwind_00e33b41(void)

{
  StrBuf_Release();
  return;
}



// 00e33b4c  Unwind@00e33b4c

void Unwind_00e33b4c(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e33b57  Unwind@00e33b57

void Unwind_00e33b57(void)

{
  StrBuf_Release();
  return;
}



// 00e33b90  Unwind@00e33b90

void Unwind_00e33b90(void)

{
  StrRef_Release();
  return;
}



// 00e33bc0  Unwind@00e33bc0

void Unwind_00e33bc0(void)

{
  String_ReleaseRef();
  return;
}



// 00e33bf0  Unwind@00e33bf0

void Unwind_00e33bf0(void)

{
  Release_DecrementAndUnlock();
  return;
}



// 00e33c30  Unwind@00e33c30

void Unwind_00e33c30(void)

{
  Obj_DestroyAndFree();
  return;
}



// 00e33c3b  Unwind@00e33c3b

void Unwind_00e33c3b(void)

{
  Dtor_ReleaseMemory();
  return;
}



// 00e33c46  Unwind@00e33c46

void Unwind_00e33c46(void)

{
  Map_DestroyNode();
  return;
}



// 00e33c51  Unwind@00e33c51

void Unwind_00e33c51(void)

{
  Map_DestroyNode();
  return;
}



// 00e33c80  Unwind@00e33c80

void Unwind_00e33c80(void)

{
  StrBuf_Release();
  return;
}



// 00e33cb0  Unwind@00e33cb0

void Unwind_00e33cb0(void)

{
  Obj_DestroyAndFree();
  return;
}



// 00e33cbb  Unwind@00e33cbb

void Unwind_00e33cbb(void)

{
  Dtor_ReleaseMemory();
  return;
}



// 00e33cc6  Unwind@00e33cc6

void Unwind_00e33cc6(void)

{
  Map_DestroyNode();
  return;
}



// 00e33cf0  Unwind@00e33cf0

void Unwind_00e33cf0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e33cfb  Unwind@00e33cfb

void Unwind_00e33cfb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e33d30  Unwind@00e33d30

void Unwind_00e33d30(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e33d38  Unwind@00e33d38

void Unwind_00e33d38(void)

{
  StrArray_Destroy();
  return;
}



// 00e33d43  Unwind@00e33d43

void Unwind_00e33d43(void)

{
  Obj_FreeHeldPtr();
  return;
}



// 00e33d4e  Unwind@00e33d4e

void Unwind_00e33d4e(void)

{
  Wrap_FreeMemberPtr();
  return;
}



// 00e33d59  Unwind@00e33d59

void Unwind_00e33d59(void)

{
  Member_FreeIfSet_004dc090();
  return;
}



// 00e33d64  Unwind@00e33d64

void Unwind_00e33d64(void)

{
  Obj_FreeMemberPtrNonNull2();
  return;
}



// 00e33d6f  Unwind@00e33d6f

void Unwind_00e33d6f(void)

{
  Class_FreeOwnedBuffer();
  return;
}



// 00e33d7a  Unwind@00e33d7a

void Unwind_00e33d7a(void)

{
  CritSecObj_Destroy();
  return;
}



// 00e33d85  Unwind@00e33d85

void Unwind_00e33d85(void)

{
  Obj_DestroyAndFreeMember4();
  return;
}



// 00e33d93  Unwind@00e33d93

void Unwind_00e33d93(void)

{
  w_DeleteCriticalSection();
  return;
}



// 00e33da1  Unwind@00e33da1

void Unwind_00e33da1(void)

{
  Class_DeleteCriticalSectionDtor();
  return;
}



// 00e33daf  Unwind@00e33daf

void Unwind_00e33daf(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e33de0  Unwind@00e33de0

void Unwind_00e33de0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e33deb  Unwind@00e33deb

void Unwind_00e33deb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e33e20  Unwind@00e33e20

void Unwind_00e33e20(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e33e23. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e33e50  Unwind@00e33e50

void Unwind_00e33e50(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e33e5b  Unwind@00e33e5b

void Unwind_00e33e5b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e33e90  Unwind@00e33e90

void Unwind_00e33e90(void)

{
  int unaff_EBP;
  
  Adept::Receiver::ctor_dtor(*(Receiver **)(unaff_EBP + -0x10));
  return;
}



// 00e33e98  Unwind@00e33e98

void Unwind_00e33e98(void)

{
  Mem_FreeIfSet();
  return;
}



// 00e33ea3  Unwind@00e33ea3

void Unwind_00e33ea3(void)

{
  Ptr_FreeChecked_004e6300();
  return;
}



// 00e33eae  Unwind@00e33eae

void Unwind_00e33eae(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e33ee0  Unwind@00e33ee0

void Unwind_00e33ee0(void)

{
  int unaff_EBP;
  
  Adept::Receiver::ctor_dtor(*(Receiver **)(unaff_EBP + -0x18));
  return;
}



// 00e33ee8  Unwind@00e33ee8

void Unwind_00e33ee8(void)

{
  Mem_FreeIfSet();
  return;
}



// 00e33ef3  Unwind@00e33ef3

void Unwind_00e33ef3(void)

{
  Ptr_FreeChecked_004e6300();
  return;
}



// 00e33efe  Unwind@00e33efe

void Unwind_00e33efe(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e33f09  Unwind@00e33f09

void Unwind_00e33f09(void)

{
  Ptr_FreeOwned();
  return;
}



// 00e33f30  Unwind@00e33f30

void Unwind_00e33f30(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e33f38  Unwind@00e33f38

void Unwind_00e33f38(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e33f40  Unwind@00e33f40

void Unwind_00e33f40(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e33f48  Unwind@00e33f48

void Unwind_00e33f48(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e33f50  Unwind@00e33f50

void Unwind_00e33f50(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e33f58  Unwind@00e33f58

void Unwind_00e33f58(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e33f60  Unwind@00e33f60

void Unwind_00e33f60(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e33f90  Unwind@00e33f90

void Unwind_00e33f90(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e33f98  Unwind@00e33f98

void Unwind_00e33f98(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x28) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x28) = *(uint *)(unaff_EBP + -0x28) & 0xfffffffe;
  RefBuf_ReleaseMember();
  return;
}



// 00e33fb1  Unwind@00e33fb1

void Unwind_00e33fb1(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x28) & 2) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x28) = *(uint *)(unaff_EBP + -0x28) & 0xfffffffd;
  StrBuf_Release();
  return;
}



// 00e33fca  Unwind@00e33fca

void Unwind_00e33fca(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x28) & 4) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x28) = *(uint *)(unaff_EBP + -0x28) & 0xfffffffb;
  RefBuf_ReleaseMember();
  return;
}



// 00e33fe3  Unwind@00e33fe3

void Unwind_00e33fe3(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x28) & 8) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x28) = *(uint *)(unaff_EBP + -0x28) & 0xfffffff7;
  StrBuf_Release();
  return;
}



// 00e34020  Unwind@00e34020

void Unwind_00e34020(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e34028  Unwind@00e34028

void Unwind_00e34028(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x28) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x28) = *(uint *)(unaff_EBP + -0x28) & 0xfffffffe;
  RefBuf_ReleaseMember();
  return;
}



// 00e34041  Unwind@00e34041

void Unwind_00e34041(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x28) & 2) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x28) = *(uint *)(unaff_EBP + -0x28) & 0xfffffffd;
  StrBuf_Release();
  return;
}



// 00e3405a  Unwind@00e3405a

void Unwind_00e3405a(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x28) & 4) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x28) = *(uint *)(unaff_EBP + -0x28) & 0xfffffffb;
  RefBuf_ReleaseMember();
  return;
}



// 00e34073  Unwind@00e34073

void Unwind_00e34073(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x28) & 8) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x28) = *(uint *)(unaff_EBP + -0x28) & 0xfffffff7;
  StrBuf_Release();
  return;
}



// 00e340b0  Unwind@00e340b0

void Unwind_00e340b0(void)

{
  Buf_ReleaseAndClear2();
  return;
}



// 00e340e0  Unwind@00e340e0

void Unwind_00e340e0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e340e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e34110  Unwind@00e34110

void Unwind_00e34110(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e34113. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e34140  Unwind@00e34140

void Unwind_00e34140(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e34170  Unwind@00e34170

void Unwind_00e34170(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e34173. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e341a0  Unwind@00e341a0

void Unwind_00e341a0(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e341d0  Unwind@00e341d0

void Unwind_00e341d0(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e34200  Unwind@00e34200

void Unwind_00e34200(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e34230  Unwind@00e34230

void Unwind_00e34230(void)

{
  int unaff_EBP;
  
  IO::DynamicStream::ctor_dtor((DynamicStream *)(unaff_EBP + -0x664c));
  return;
}



// 00e3423b  Unwind@00e3423b

void Unwind_00e3423b(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6628));
  return;
}



// 00e34280  Unwind@00e34280

void Unwind_00e34280(void)

{
  w_DeleteCriticalSection();
  return;
}



// 00e3428b  Unwind@00e3428b

void Unwind_00e3428b(void)

{
  w_DeleteCriticalSection();
  return;
}



// 00e34296  Unwind@00e34296

void Unwind_00e34296(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e342a1  Unwind@00e342a1

void Unwind_00e342a1(void)

{
  Obj_DestroyCriticalSection();
  return;
}



// 00e342ac  Unwind@00e342ac

void Unwind_00e342ac(void)

{
  Dtor_DestroyAndFreeChild();
  return;
}



// 00e342ba  Unwind@00e342ba

void Unwind_00e342ba(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e342c8  Unwind@00e342c8

void Unwind_00e342c8(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e342d6  Unwind@00e342d6

void Unwind_00e342d6(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e342e4  Unwind@00e342e4

void Unwind_00e342e4(void)

{
  Obj_DestroyCriticalSection();
  return;
}



// 00e342f2  Unwind@00e342f2

void Unwind_00e342f2(void)

{
  Obj_FreeField8();
  return;
}



// 00e34300  Unwind@00e34300

void Unwind_00e34300(void)

{
  int unaff_EBP;
  
  IO::DynamicStream::ctor_dtor((DynamicStream *)(*(int *)(unaff_EBP + -0x10) + 0x110));
  return;
}



// 00e34330  Unwind@00e34330

void Unwind_00e34330(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e34360  Unwind@00e34360

void Unwind_00e34360(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e34390  Unwind@00e34390

void Unwind_00e34390(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e343c0  Unwind@00e343c0

void Unwind_00e343c0(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e343f0  Unwind@00e343f0

void Unwind_00e343f0(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e34420  Unwind@00e34420

void Unwind_00e34420(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e34428  Unwind@00e34428

void Unwind_00e34428(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e34450  Unwind@00e34450

void Unwind_00e34450(void)

{
  Lock_ReleaseWithCounter();
  return;
}



// 00e34480  Unwind@00e34480

void Unwind_00e34480(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e344b0  Unwind@00e344b0

void Unwind_00e344b0(void)

{
  w_DeleteCriticalSection();
  return;
}



// 00e344bb  Unwind@00e344bb

void Unwind_00e344bb(void)

{
  w_DeleteCriticalSection();
  return;
}



// 00e344c6  Unwind@00e344c6

void Unwind_00e344c6(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e344d1  Unwind@00e344d1

void Unwind_00e344d1(void)

{
  Obj_DestroyCriticalSection();
  return;
}



// 00e344dc  Unwind@00e344dc

void Unwind_00e344dc(void)

{
  Dtor_DestroyAndFreeChild();
  return;
}



// 00e344ea  Unwind@00e344ea

void Unwind_00e344ea(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e344f8  Unwind@00e344f8

void Unwind_00e344f8(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e34506  Unwind@00e34506

void Unwind_00e34506(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e34514  Unwind@00e34514

void Unwind_00e34514(void)

{
  Obj_DestroyCriticalSection();
  return;
}



// 00e34522  Unwind@00e34522

void Unwind_00e34522(void)

{
  Obj_FreeField8();
  return;
}



// 00e34530  Unwind@00e34530

void Unwind_00e34530(void)

{
  int unaff_EBP;
  
  IO::DynamicStream::ctor_dtor((DynamicStream *)(*(int *)(unaff_EBP + -0x1c) + 0x110));
  return;
}



// 00e34560  Unwind@00e34560

void Unwind_00e34560(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e34590  Unwind@00e34590

void Unwind_00e34590(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e34593. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e345c0  Unwind@00e345c0

void Unwind_00e345c0(void)

{
  Class_DeletingDtorB();
  return;
}



// 00e345f0  Unwind@00e345f0

void Unwind_00e345f0(void)

{
  int unaff_EBP;
  
  Generic::Thread::ctor_dtor(*(Thread **)(unaff_EBP + -0x10));
  return;
}



// 00e34620  Unwind@00e34620

void Unwind_00e34620(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e34623. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e34650  Unwind@00e34650

void Unwind_00e34650(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e34653. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e34680  Unwind@00e34680

void Unwind_00e34680(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e346b0  Unwind@00e346b0

void Unwind_00e346b0(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e346e0  Unwind@00e346e0

void Unwind_00e346e0(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e34710  Unwind@00e34710

void Unwind_00e34710(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e34718  Unwind@00e34718

void Unwind_00e34718(void)

{
  Buffer_FreeAndClear();
  return;
}



// 00e34740  Unwind@00e34740

void Unwind_00e34740(void)

{
  int unaff_EBP;
  
  Connect::NodeClassData::ctor_dtor(*(NodeClassData **)(unaff_EBP + -0x1c));
  return;
}



// 00e34748  Unwind@00e34748

void Unwind_00e34748(void)

{
  Buf_FreeAndClear_3();
  return;
}



// 00e34770  Unwind@00e34770

void Unwind_00e34770(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e3477b  Unwind@00e3477b

void Unwind_00e3477b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e347b0  Unwind@00e347b0

void Unwind_00e347b0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e347bb  Unwind@00e347bb

void Unwind_00e347bb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e347f0  Unwind@00e347f0

void Unwind_00e347f0(void)

{
  int unaff_EBP;
  
  IO::Stream::ctor_dtor((Stream *)(unaff_EBP + -0x44));
  return;
}



// 00e347f8  Unwind@00e347f8

void Unwind_00e347f8(void)

{
  int unaff_EBP;
  
  IO::Stream::ctor_dtor((Stream *)(unaff_EBP + -0x7c));
  return;
}



// 00e34830  Unwind@00e34830

void Unwind_00e34830(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6628));
  return;
}



// 00e34870  Unwind@00e34870

void Unwind_00e34870(void)

{
  Lock_ReleaseWithCounter();
  return;
}



// 00e3487b  Unwind@00e3487b

void Unwind_00e3487b(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6630));
  return;
}



// 00e34886  Unwind@00e34886

void Unwind_00e34886(void)

{
  int unaff_EBP;
  
  IO::Stream::ctor_dtor((Stream *)(unaff_EBP + -0x6668));
  return;
}



// 00e348c0  Unwind@00e348c0

void Unwind_00e348c0(void)

{
  Lock_ReleaseWithCounter();
  return;
}



// 00e348cb  Unwind@00e348cb

void Unwind_00e348cb(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6630));
  return;
}



// 00e348d6  Unwind@00e348d6

void Unwind_00e348d6(void)

{
  int unaff_EBP;
  
  IO::Stream::ctor_dtor((Stream *)(unaff_EBP + -0x6668));
  return;
}



// 00e34910  Unwind@00e34910

void Unwind_00e34910(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e34918  Unwind@00e34918

void Unwind_00e34918(void)

{
  int unaff_EBP;
  
  IO::Stream::ctor_dtor((Stream *)(unaff_EBP + -0x48));
  return;
}



// 00e34940  Unwind@00e34940

void Unwind_00e34940(void)

{
  Lock_ReleaseWithCounter();
  return;
}



// 00e3494b  Unwind@00e3494b

void Unwind_00e3494b(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6630));
  return;
}



// 00e34956  Unwind@00e34956

void Unwind_00e34956(void)

{
  int unaff_EBP;
  
  IO::Stream::ctor_dtor((Stream *)(unaff_EBP + -0x6668));
  return;
}



// 00e34990  Unwind@00e34990

void Unwind_00e34990(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e34998  Unwind@00e34998

void Unwind_00e34998(void)

{
  int unaff_EBP;
  
  IO::Stream::ctor_dtor((Stream *)(unaff_EBP + -0x48));
  return;
}



// 00e349c0  Unwind@00e349c0

void Unwind_00e349c0(void)

{
  int unaff_EBP;
  
  Adept::Entity::ctor_dtor(*(Entity **)(unaff_EBP + -0x1c));
  return;
}



// 00e349c8  Unwind@00e349c8

void Unwind_00e349c8(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e349d6  Unwind@00e349d6

void Unwind_00e349d6(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e349e4  Unwind@00e349e4

void Unwind_00e349e4(void)

{
  w_DeleteCriticalSection();
  return;
}



// 00e349f2  Unwind@00e349f2

void Unwind_00e349f2(void)

{
  CritSection_Destroy();
  return;
}



// 00e34a00  Unwind@00e34a00

void Unwind_00e34a00(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e34a0e  Unwind@00e34a0e

void Unwind_00e34a0e(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e34a1c  Unwind@00e34a1c

void Unwind_00e34a1c(void)

{
  Lock_ReleaseWithCounter();
  return;
}



// 00e34a40  Unwind@00e34a40

void Unwind_00e34a40(void)

{
  Lock_ReleaseWithCounter();
  return;
}



// 00e34a70  Unwind@00e34a70

void Unwind_00e34a70(void)

{
  Lock_ReleaseWithCounter();
  return;
}



// 00e34aa0  Unwind@00e34aa0

void Unwind_00e34aa0(void)

{
  Lock_ReleaseWithCounter();
  return;
}



// 00e34ad0  Unwind@00e34ad0

void Unwind_00e34ad0(void)

{
  Lock_ReleaseWithCounter();
  return;
}



// 00e34ad8  Unwind@00e34ad8

void Unwind_00e34ad8(void)

{
  Lock_ReleaseWithCounter();
  return;
}



// 00e34b00  Unwind@00e34b00

void Unwind_00e34b00(void)

{
  Lock_ReleaseWithCounter();
  return;
}



// 00e34b30  Unwind@00e34b30

void Unwind_00e34b30(void)

{
  Lock_ReleaseWithCounter();
  return;
}



// 00e34b60  Unwind@00e34b60

void Unwind_00e34b60(void)

{
  int unaff_EBP;
  
  Adept::Entity::ctor_dtor(*(Entity **)(unaff_EBP + -0x10));
  return;
}



// 00e34b68  Unwind@00e34b68

void Unwind_00e34b68(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e34b76  Unwind@00e34b76

void Unwind_00e34b76(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e34b84  Unwind@00e34b84

void Unwind_00e34b84(void)

{
  w_DeleteCriticalSection();
  return;
}



// 00e34b92  Unwind@00e34b92

void Unwind_00e34b92(void)

{
  CritSection_Destroy();
  return;
}



// 00e34ba0  Unwind@00e34ba0

void Unwind_00e34ba0(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e34bd0  Unwind@00e34bd0

void Unwind_00e34bd0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e34bd3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e34c00  Unwind@00e34c00

void Unwind_00e34c00(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e34c03. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e34c30  Unwind@00e34c30

void Unwind_00e34c30(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e34c33. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e34c60  Unwind@00e34c60

void Unwind_00e34c60(void)

{
  Obj_DestroyAndFreeMember4B();
  return;
}



// 00e34c68  Unwind@00e34c68

void Unwind_00e34c68(void)

{
  Wrap_DestroyAndFree();
  return;
}



// 00e34c90  Unwind@00e34c90

void Unwind_00e34c90(void)

{
  Obj_DestroyAndFreeMember4B();
  return;
}



// 00e34c98  Unwind@00e34c98

void Unwind_00e34c98(void)

{
  Wrap_DestroyAndFree();
  return;
}



// 00e34ca3  Unwind@00e34ca3

void Unwind_00e34ca3(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e34cab  Unwind@00e34cab

void Unwind_00e34cab(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e34cb3  Unwind@00e34cb3

void Unwind_00e34cb3(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e34cbb  Unwind@00e34cbb

void Unwind_00e34cbb(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e34ce0  Unwind@00e34ce0

void Unwind_00e34ce0(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e34d20  Unwind@00e34d20

void Unwind_00e34d20(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e34d23. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e34d50  Unwind@00e34d50

void Unwind_00e34d50(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e34d58  Unwind@00e34d58

void Unwind_00e34d58(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e34d60  Unwind@00e34d60

void Unwind_00e34d60(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e34d68  Unwind@00e34d68

void Unwind_00e34d68(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e34d70  Unwind@00e34d70

void Unwind_00e34d70(void)

{
  StrBuf_Release();
  return;
}



// 00e34da0  Unwind@00e34da0

void Unwind_00e34da0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e34dab  Unwind@00e34dab

void Unwind_00e34dab(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e34db6  Unwind@00e34db6

void Unwind_00e34db6(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e34dc1  Unwind@00e34dc1

void Unwind_00e34dc1(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e34dcc  Unwind@00e34dcc

void Unwind_00e34dcc(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e34dd7  Unwind@00e34dd7

void Unwind_00e34dd7(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e34de2  Unwind@00e34de2

void Unwind_00e34de2(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e34ded  Unwind@00e34ded

void Unwind_00e34ded(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e34df8  Unwind@00e34df8

void Unwind_00e34df8(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e34e20  Unwind@00e34e20

void Unwind_00e34e20(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e34e2b  Unwind@00e34e2b

void Unwind_00e34e2b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e34e60  Unwind@00e34e60

void Unwind_00e34e60(void)

{
  Adept_EntityCleanup();
  return;
}



// 00e34e68  Unwind@00e34e68

void Unwind_00e34e68(void)

{
  Mem_FreeIfSet();
  return;
}



// 00e34e76  Unwind@00e34e76

void Unwind_00e34e76(void)

{
  Wrap_FreeMemberPtr();
  return;
}



// 00e34e84  Unwind@00e34e84

void Unwind_00e34e84(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e34e92  Unwind@00e34e92

void Unwind_00e34e92(void)

{
  Lock_Destroy();
  return;
}



// 00e34ea0  Unwind@00e34ea0

void Unwind_00e34ea0(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e34ed0  Unwind@00e34ed0

void Unwind_00e34ed0(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e34f00  Unwind@00e34f00

void Unwind_00e34f00(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e34f30  Unwind@00e34f30

void Unwind_00e34f30(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6630));
  return;
}



// 00e34f70  Unwind@00e34f70

void Unwind_00e34f70(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6630));
  return;
}



// 00e34fb0  Unwind@00e34fb0

void Unwind_00e34fb0(void)

{
  Adept_EntityCleanup();
  return;
}



// 00e34fb8  Unwind@00e34fb8

void Unwind_00e34fb8(void)

{
  Mem_FreeIfSet();
  return;
}



// 00e34fc6  Unwind@00e34fc6

void Unwind_00e34fc6(void)

{
  Wrap_FreeMemberPtr();
  return;
}



// 00e34fd4  Unwind@00e34fd4

void Unwind_00e34fd4(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e34fe2  Unwind@00e34fe2

void Unwind_00e34fe2(void)

{
  Lock_Destroy();
  return;
}



// 00e35010  Unwind@00e35010

void Unwind_00e35010(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e35018  Unwind@00e35018

void Unwind_00e35018(void)

{
  RefTable_ReleaseThis();
  return;
}



// 00e35040  Unwind@00e35040

void Unwind_00e35040(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e3504b  Unwind@00e3504b

void Unwind_00e3504b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e35080  Unwind@00e35080

void Unwind_00e35080(void)

{
  Dtor_FreeField8();
  return;
}



// 00e350b0  Unwind@00e350b0

void Unwind_00e350b0(void)

{
  Dtor_FreeField8();
  return;
}



// 00e350e0  Unwind@00e350e0

void Unwind_00e350e0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e350e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e35110  Unwind@00e35110

void Unwind_00e35110(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e35113. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e35140  Unwind@00e35140

void Unwind_00e35140(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e35170  Unwind@00e35170

void Unwind_00e35170(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e351a0  Unwind@00e351a0

void Unwind_00e351a0(void)

{
  hkCdBodyPairCollector::ctor_dtor();
  return;
}



// 00e35210  Unwind@00e35210

void Unwind_00e35210(void)

{
  Adept_EntityCleanup();
  return;
}



// 00e35218  Unwind@00e35218

void Unwind_00e35218(void)

{
  w_DeleteCriticalSection();
  return;
}



// 00e35226  Unwind@00e35226

void Unwind_00e35226(void)

{
  Obj_FreeOwnedPtr();
  return;
}



// 00e35234  Unwind@00e35234

void Unwind_00e35234(void)

{
  Buf_FreeAndReset();
  return;
}



// 00e35242  Unwind@00e35242

void Unwind_00e35242(void)

{
  Buf_FreeAndReset();
  return;
}



// 00e35250  Unwind@00e35250

void Unwind_00e35250(void)

{
  Buf_FreeAndReset();
  return;
}



// 00e3525e  Unwind@00e3525e

void Unwind_00e3525e(void)

{
  Buf_FreeAndReset();
  return;
}



// 00e352d0  Unwind@00e352d0

void Unwind_00e352d0(void)

{
  Adept_EntityCleanup();
  return;
}



// 00e352d8  Unwind@00e352d8

void Unwind_00e352d8(void)

{
  w_DeleteCriticalSection();
  return;
}



// 00e352e6  Unwind@00e352e6

void Unwind_00e352e6(void)

{
  Obj_FreeOwnedPtr();
  return;
}



// 00e352f4  Unwind@00e352f4

void Unwind_00e352f4(void)

{
  Buf_FreeAndReset();
  return;
}



// 00e35302  Unwind@00e35302

void Unwind_00e35302(void)

{
  Buf_FreeAndReset();
  return;
}



// 00e35310  Unwind@00e35310

void Unwind_00e35310(void)

{
  Buf_FreeAndReset();
  return;
}



// 00e3531e  Unwind@00e3531e

void Unwind_00e3531e(void)

{
  Buf_FreeAndReset();
  return;
}



// 00e35350  Unwind@00e35350

void Unwind_00e35350(void)

{
  Obj_FreeTlsBuffer();
  return;
}



// 00e35390  Unwind@00e35390

void Unwind_00e35390(void)

{
  hkBaseObject::ctor_dtor();
  return;
}



// 00e3539b  Unwind@00e3539b

void Unwind_00e3539b(void)

{
  w_InterlockedExchangeAdd();
  return;
}



// 00e353a6  Unwind@00e353a6

void Unwind_00e353a6(void)

{
  hkCdBodyPairCollector::ctor_dtor();
  return;
}



// 00e353e0  Unwind@00e353e0

void Unwind_00e353e0(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6628));
  return;
}



// 00e353eb  Unwind@00e353eb

void Unwind_00e353eb(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e35430  Unwind@00e35430

void Unwind_00e35430(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e3543b  Unwind@00e3543b

void Unwind_00e3543b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e35470  Unwind@00e35470

void Unwind_00e35470(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e3547b  Unwind@00e3547b

void Unwind_00e3547b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e354b0  Unwind@00e354b0

void Unwind_00e354b0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e354bb  Unwind@00e354bb

void Unwind_00e354bb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e354f0  Unwind@00e354f0

void Unwind_00e354f0(void)

{
  int unaff_EBP;
  
  Adept::AICoreObject::ctor_dtor(*(AICoreObject **)(unaff_EBP + -0x10));
  return;
}



// 00e35520  Unwind@00e35520

void Unwind_00e35520(void)

{
  int unaff_EBP;
  
  Adept::AICoreObject::ctor_dtor(*(AICoreObject **)(unaff_EBP + -0x10));
  return;
}



// 00e35550  Unwind@00e35550

void Unwind_00e35550(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e3555b  Unwind@00e3555b

void Unwind_00e3555b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e35590  Unwind@00e35590

void Unwind_00e35590(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x48));
  return;
}



// 00e3559b  Unwind@00e3559b

void Unwind_00e3559b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x4c) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x4c) = *(uint *)(unaff_EBP + -0x4c) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e355d0  Unwind@00e355d0

void Unwind_00e355d0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e355db  Unwind@00e355db

void Unwind_00e355db(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e35610  Unwind@00e35610

void Unwind_00e35610(void)

{
  int unaff_EBP;
  
  IO::DynamicStream::ctor_dtor((DynamicStream *)(unaff_EBP + -0x30));
  return;
}



// 00e35640  Unwind@00e35640

void Unwind_00e35640(void)

{
  int unaff_EBP;
  
  Adept::ComponentModel::ctor_dtor(*(ComponentModel **)(unaff_EBP + -0x18));
  return;
}



// 00e35670  Unwind@00e35670

void Unwind_00e35670(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x48) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x48) = *(uint *)(unaff_EBP + -0x48) & 0xfffffffe;
  RefBuf_ReleaseMember();
  return;
}



// 00e35689  Unwind@00e35689

void Unwind_00e35689(void)

{
  int unaff_EBP;
  
  IO::Stream::ctor_dtor((Stream *)(unaff_EBP + -0x44));
  return;
}



// 00e356b0  Unwind@00e356b0

void Unwind_00e356b0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e356bb  Unwind@00e356bb

void Unwind_00e356bb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e356f0  Unwind@00e356f0

void Unwind_00e356f0(void)

{
  Class_ClearTwoArraysRelease();
  return;
}



// 00e356f8  Unwind@00e356f8

void Unwind_00e356f8(void)

{
  DAT_012792a8 = DAT_012792a8 & 0xfffffffe;
  return;
}



// 00e35730  Unwind@00e35730

void Unwind_00e35730(void)

{
  Class_ClearTwoArraysRelease();
  return;
}



// 00e35738  Unwind@00e35738

void Unwind_00e35738(void)

{
  DAT_012792bc = DAT_012792bc & 0xfffffffe;
  return;
}



// 00e35770  Unwind@00e35770

void Unwind_00e35770(void)

{
  int unaff_EBP;
  
  IO::DynamicStream::ctor_dtor((DynamicStream *)(unaff_EBP + -0x30));
  return;
}



// 00e357a0  Unwind@00e357a0

void Unwind_00e357a0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e357ab  Unwind@00e357ab

void Unwind_00e357ab(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e357e0  Unwind@00e357e0

void Unwind_00e357e0(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x48) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x48) = *(uint *)(unaff_EBP + -0x48) & 0xfffffffe;
  RefBuf_ReleaseMember();
  return;
}



// 00e357f9  Unwind@00e357f9

void Unwind_00e357f9(void)

{
  int unaff_EBP;
  
  IO::Stream::ctor_dtor((Stream *)(unaff_EBP + -0x44));
  return;
}



// 00e35820  Unwind@00e35820

void Unwind_00e35820(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e3582b  Unwind@00e3582b

void Unwind_00e3582b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e35860  Unwind@00e35860

void Unwind_00e35860(void)

{
  StrBuf_Release();
  return;
}



// 00e35868  Unwind@00e35868

void Unwind_00e35868(void)

{
  StrBuf_Release();
  return;
}



// 00e35890  Unwind@00e35890

void Unwind_00e35890(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e3589b  Unwind@00e3589b

void Unwind_00e3589b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e358d0  Unwind@00e358d0

void Unwind_00e358d0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e358db  Unwind@00e358db

void Unwind_00e358db(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e35910  Unwind@00e35910

void Unwind_00e35910(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e3591b  Unwind@00e3591b

void Unwind_00e3591b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e35950  Unwind@00e35950

void Unwind_00e35950(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e3595b  Unwind@00e3595b

void Unwind_00e3595b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e35990  Unwind@00e35990

void Unwind_00e35990(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e3599b  Unwind@00e3599b

void Unwind_00e3599b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e359d0  Unwind@00e359d0

void Unwind_00e359d0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e359db  Unwind@00e359db

void Unwind_00e359db(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e35a10  Unwind@00e35a10

void Unwind_00e35a10(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e35a1b  Unwind@00e35a1b

void Unwind_00e35a1b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e35a50  Unwind@00e35a50

void Unwind_00e35a50(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e35a5b  Unwind@00e35a5b

void Unwind_00e35a5b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e35a90  Unwind@00e35a90

void Unwind_00e35a90(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e35a9b  Unwind@00e35a9b

void Unwind_00e35a9b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e35ad0  Unwind@00e35ad0

void Unwind_00e35ad0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e35adb  Unwind@00e35adb

void Unwind_00e35adb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e35b10  Unwind@00e35b10

void Unwind_00e35b10(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e35b1b  Unwind@00e35b1b

void Unwind_00e35b1b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e35b50  Unwind@00e35b50

void Unwind_00e35b50(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e35b5b  Unwind@00e35b5b

void Unwind_00e35b5b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e35b90  Unwind@00e35b90

void Unwind_00e35b90(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e35b9b  Unwind@00e35b9b

void Unwind_00e35b9b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e35bd0  Unwind@00e35bd0

void Unwind_00e35bd0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e35bdb  Unwind@00e35bdb

void Unwind_00e35bdb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e35c10  Unwind@00e35c10

void Unwind_00e35c10(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e35c18  Unwind@00e35c18

void Unwind_00e35c18(void)

{
  Class_ReleaseOwnedPtr();
  return;
}



// 00e35c40  Unwind@00e35c40

void Unwind_00e35c40(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e35c4b  Unwind@00e35c4b

void Unwind_00e35c4b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e35c80  Unwind@00e35c80

void Unwind_00e35c80(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e35c8b  Unwind@00e35c8b

void Unwind_00e35c8b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e35cc0  Unwind@00e35cc0

void Unwind_00e35cc0(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e35cc8  Unwind@00e35cc8

void Unwind_00e35cc8(void)

{
  Class_FreeMember0x8();
  return;
}



// 00e35d00  Unwind@00e35d00

void Unwind_00e35d00(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e35d08  Unwind@00e35d08

void Unwind_00e35d08(void)

{
  Class_FreeMember0x8();
  return;
}



// 00e35d40  Unwind@00e35d40

void Unwind_00e35d40(void)

{
  DAT_012792ec = DAT_012792ec & 0xfffffffe;
  return;
}



// 00e35d4e  Unwind@00e35d4e

void Unwind_00e35d4e(void)

{
  DAT_012792ec = DAT_012792ec & 0xfffffffd;
  return;
}



// 00e35d80  Unwind@00e35d80

void Unwind_00e35d80(void)

{
  Class_ClearTwoArraysRelease();
  return;
}



// 00e35d88  Unwind@00e35d88

void Unwind_00e35d88(void)

{
  Obj_FreeOwnedPtr();
  return;
}



// 00e35db0  Unwind@00e35db0

void Unwind_00e35db0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e35dbb  Unwind@00e35dbb

void Unwind_00e35dbb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e35df0  Unwind@00e35df0

void Unwind_00e35df0(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e35e20  Unwind@00e35e20

void Unwind_00e35e20(void)

{
  Dtor_FreeIfSet();
  return;
}



// 00e35e50  Unwind@00e35e50

void Unwind_00e35e50(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e35e80  Unwind@00e35e80

void Unwind_00e35e80(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e35eb0  Unwind@00e35eb0

void Unwind_00e35eb0(void)

{
  Class_ShutdownAndCleanup();
  return;
}



// 00e35eb8  Unwind@00e35eb8

void Unwind_00e35eb8(void)

{
  Class_FreeOwnedPtr();
  return;
}



// 00e35ec6  Unwind@00e35ec6

void Unwind_00e35ec6(void)

{
  Release_FreeMemberPtr();
  return;
}



// 00e35ed4  Unwind@00e35ed4

void Unwind_00e35ed4(void)

{
  w_DeleteCriticalSection();
  return;
}



// 00e35f00  Unwind@00e35f00

void Unwind_00e35f00(void)

{
  Class_ShutdownAndCleanup();
  return;
}



// 00e35f08  Unwind@00e35f08

void Unwind_00e35f08(void)

{
  Class_FreeOwnedPtr();
  return;
}



// 00e35f16  Unwind@00e35f16

void Unwind_00e35f16(void)

{
  Release_FreeMemberPtr();
  return;
}



// 00e35f24  Unwind@00e35f24

void Unwind_00e35f24(void)

{
  w_DeleteCriticalSection();
  return;
}



// 00e35f50  Unwind@00e35f50

void Unwind_00e35f50(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e35f5b  Unwind@00e35f5b

void Unwind_00e35f5b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e35f90  Unwind@00e35f90

void Unwind_00e35f90(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e35f9b  Unwind@00e35f9b

void Unwind_00e35f9b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e35fd0  Unwind@00e35fd0

void Unwind_00e35fd0(void)

{
  int unaff_EBP;
  
  Adept::RootJointElement::ctor_dtor(*(RootJointElement **)(unaff_EBP + -0x10));
  return;
}



// 00e35fd8  Unwind@00e35fd8

void Unwind_00e35fd8(void)

{
  TableRef_ReleaseEntry();
  return;
}



// 00e35fe6  Unwind@00e35fe6

void Unwind_00e35fe6(void)

{
  Mem_FreeIfSet();
  return;
}



// 00e36010  Unwind@00e36010

void Unwind_00e36010(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e3601b  Unwind@00e3601b

void Unwind_00e3601b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e36050  Unwind@00e36050

void Unwind_00e36050(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e3605b  Unwind@00e3605b

void Unwind_00e3605b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e36090  Unwind@00e36090

void Unwind_00e36090(void)

{
  int unaff_EBP;
  
  Adept::JointElement::ctor_dtor(*(JointElement **)(unaff_EBP + -0x10));
  return;
}



// 00e36098  Unwind@00e36098

void Unwind_00e36098(void)

{
  Vec_DestroyElements();
  return;
}



// 00e360a6  Unwind@00e360a6

void Unwind_00e360a6(void)

{
  Mem_FreeIfSet();
  return;
}



// 00e360b4  Unwind@00e360b4

void Unwind_00e360b4(void)

{
  ReleaseOwnedPtrA();
  return;
}



// 00e360c2  Unwind@00e360c2

void Unwind_00e360c2(void)

{
  TableRef_ReleaseEntry();
  return;
}



// 00e360d0  Unwind@00e360d0

void Unwind_00e360d0(void)

{
  Mem_FreeIfSet();
  return;
}



// 00e360de  Unwind@00e360de

void Unwind_00e360de(void)

{
  Vec_DestroyElements();
  return;
}



// 00e360ec  Unwind@00e360ec

void Unwind_00e360ec(void)

{
  Class_ReleaseBuffer();
  return;
}



// 00e360fa  Unwind@00e360fa

void Unwind_00e360fa(void)

{
  Class_FreeOwnedPtr();
  return;
}



// 00e36108  Unwind@00e36108

void Unwind_00e36108(void)

{
  Ptr_FreeIfSet();
  return;
}



// 00e36116  Unwind@00e36116

void Unwind_00e36116(void)

{
  Class_FreeOwnedPtr();
  return;
}



// 00e36124  Unwind@00e36124

void Unwind_00e36124(void)

{
  Class_FreeOwnedPtr();
  return;
}



// 00e36132  Unwind@00e36132

void Unwind_00e36132(void)

{
  Class_FreeOwnedPtr();
  return;
}



// 00e36140  Unwind@00e36140

void Unwind_00e36140(void)

{
  Release_FreeMemberPtr();
  return;
}



// 00e3614e  Unwind@00e3614e

void Unwind_00e3614e(void)

{
  Class_FreeOwnedPtr();
  return;
}



// 00e36180  Unwind@00e36180

void Unwind_00e36180(void)

{
  Class_ReleaseTableEntry();
  return;
}



// 00e36188  Unwind@00e36188

void Unwind_00e36188(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e36196  Unwind@00e36196

void Unwind_00e36196(void)

{
  Obj_FreeOwnedBuffer();
  return;
}



// 00e361a4  Unwind@00e361a4

void Unwind_00e361a4(void)

{
  Class_ReleaseBuffer();
  return;
}



// 00e361d0  Unwind@00e361d0

void Unwind_00e361d0(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e36200  Unwind@00e36200

void Unwind_00e36200(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e3620b  Unwind@00e3620b

void Unwind_00e3620b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e36240  Unwind@00e36240

void Unwind_00e36240(void)

{
  Class_ReleaseTableEntry();
  return;
}



// 00e36248  Unwind@00e36248

void Unwind_00e36248(void)

{
  Release_FreeMemberPtr();
  return;
}



// 00e36256  Unwind@00e36256

void Unwind_00e36256(void)

{
  Member_FreeIfSet_00519180();
  return;
}



// 00e36280  Unwind@00e36280

void Unwind_00e36280(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e3628b  Unwind@00e3628b

void Unwind_00e3628b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e362c0  Unwind@00e362c0

void Unwind_00e362c0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e362cb  Unwind@00e362cb

void Unwind_00e362cb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e36300  Unwind@00e36300

void Unwind_00e36300(void)

{
  Class_ReleaseTableEntry();
  return;
}



// 00e36308  Unwind@00e36308

void Unwind_00e36308(void)

{
  Member_FreeIfSet_00519180();
  return;
}



// 00e36316  Unwind@00e36316

void Unwind_00e36316(void)

{
  Vec_DestroyElements();
  return;
}



// 00e36324  Unwind@00e36324

void Unwind_00e36324(void)

{
  Mem_FreeIfSet();
  return;
}



// 00e36350  Unwind@00e36350

void Unwind_00e36350(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6628));
  return;
}



// 00e36390  Unwind@00e36390

void Unwind_00e36390(void)

{
  TableRef_ReleaseEntry();
  return;
}



// 00e363c0  Unwind@00e363c0

void Unwind_00e363c0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e363cb  Unwind@00e363cb

void Unwind_00e363cb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e36400  Unwind@00e36400

void Unwind_00e36400(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e3640b  Unwind@00e3640b

void Unwind_00e3640b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e36440  Unwind@00e36440

void Unwind_00e36440(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e36448  Unwind@00e36448

void Unwind_00e36448(void)

{
  StrBuf_Release();
  return;
}



// 00e36453  Unwind@00e36453

void Unwind_00e36453(void)

{
  Mem_FreeIfSet();
  return;
}



// 00e36480  Unwind@00e36480

void Unwind_00e36480(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e36488  Unwind@00e36488

void Unwind_00e36488(void)

{
  StrBuf_Release();
  return;
}



// 00e36493  Unwind@00e36493

void Unwind_00e36493(void)

{
  Mem_FreeIfSet();
  return;
}



// 00e364c0  Unwind@00e364c0

void Unwind_00e364c0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e364c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e364f0  Unwind@00e364f0

void Unwind_00e364f0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e364fb  Unwind@00e364fb

void Unwind_00e364fb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e36530  Unwind@00e36530

void Unwind_00e36530(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e36538  Unwind@00e36538

void Unwind_00e36538(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e36543  Unwind@00e36543

void Unwind_00e36543(void)

{
  Vec_FreeAndClearB();
  return;
}



// 00e36570  Unwind@00e36570

void Unwind_00e36570(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e36578  Unwind@00e36578

void Unwind_00e36578(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e36583  Unwind@00e36583

void Unwind_00e36583(void)

{
  Vec_FreeAndClearB();
  return;
}



// 00e3658e  Unwind@00e3658e

void Unwind_00e3658e(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e36599  Unwind@00e36599

void Unwind_00e36599(void)

{
  Obj_FreeField0();
  return;
}



// 00e365a4  Unwind@00e365a4

void Unwind_00e365a4(void)

{
  Mem_FreeIfSet();
  return;
}



// 00e365d0  Unwind@00e365d0

void Unwind_00e365d0(void)

{
  StrArray_Destroy();
  return;
}



// 00e365db  Unwind@00e365db

void Unwind_00e365db(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6628));
  return;
}



// 00e365e6  Unwind@00e365e6

void Unwind_00e365e6(void)

{
  int unaff_EBP;
  
  IO::Stream::ctor_dtor((Stream *)(unaff_EBP + -0x6660));
  return;
}



// 00e36620  Unwind@00e36620

void Unwind_00e36620(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e36670  Unwind@00e36670

void Unwind_00e36670(void)

{
  DAT_01279360 = DAT_01279360 & 0xfffffffe;
  return;
}



// 00e366a0  Unwind@00e366a0

void Unwind_00e366a0(void)

{
  DAT_01279374 = DAT_01279374 & 0xfffffffe;
  return;
}



// 00e366d0  Unwind@00e366d0

void Unwind_00e366d0(void)

{
  DAT_01279388 = DAT_01279388 & 0xfffffffe;
  return;
}



// 00e36700  Unwind@00e36700

void Unwind_00e36700(void)

{
  DAT_0127939c = DAT_0127939c & 0xfffffffe;
  return;
}



// 00e36730  Unwind@00e36730

void Unwind_00e36730(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e3673b  Unwind@00e3673b

void Unwind_00e3673b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e36770  Unwind@00e36770

void Unwind_00e36770(void)

{
  StrBuf_Release();
  return;
}



// 00e3677b  Unwind@00e3677b

void Unwind_00e3677b(void)

{
  DAT_012793d0 = DAT_012793d0 & 0xfffffffe;
  return;
}



// 00e36789  Unwind@00e36789

void Unwind_00e36789(void)

{
  StrBuf_Release();
  return;
}



// 00e36791  Unwind@00e36791

void Unwind_00e36791(void)

{
  DAT_012793d0 = DAT_012793d0 & 0xfffffffd;
  return;
}



// 00e3679f  Unwind@00e3679f

void Unwind_00e3679f(void)

{
  StrBuf_Release();
  return;
}



// 00e367a7  Unwind@00e367a7

void Unwind_00e367a7(void)

{
  DAT_012793d0 = DAT_012793d0 & 0xfffffffb;
  return;
}



// 00e367e0  Unwind@00e367e0

void Unwind_00e367e0(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e367e8  Unwind@00e367e8

void Unwind_00e367e8(void)

{
  Mem_FreeIfSet();
  return;
}



// 00e367f3  Unwind@00e367f3

void Unwind_00e367f3(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e367fe  Unwind@00e367fe

void Unwind_00e367fe(void)

{
  StrBuf_Release();
  return;
}



// 00e36809  Unwind@00e36809

void Unwind_00e36809(void)

{
  StrBuf_Release();
  return;
}



// 00e36814  Unwind@00e36814

void Unwind_00e36814(void)

{
  StrBuf_Release();
  return;
}



// 00e3681f  Unwind@00e3681f

void Unwind_00e3681f(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e36850  Unwind@00e36850

void Unwind_00e36850(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e36858  Unwind@00e36858

void Unwind_00e36858(void)

{
  Mem_FreeIfSet();
  return;
}



// 00e36863  Unwind@00e36863

void Unwind_00e36863(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e3686e  Unwind@00e3686e

void Unwind_00e3686e(void)

{
  StrBuf_Release();
  return;
}



// 00e36879  Unwind@00e36879

void Unwind_00e36879(void)

{
  StrBuf_Release();
  return;
}



// 00e36884  Unwind@00e36884

void Unwind_00e36884(void)

{
  StrBuf_Release();
  return;
}



// 00e3688f  Unwind@00e3688f

void Unwind_00e3688f(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e368c0  Unwind@00e368c0

void Unwind_00e368c0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e368cb  Unwind@00e368cb

void Unwind_00e368cb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e36900  Unwind@00e36900

void Unwind_00e36900(void)

{
  Pool_ReleaseSlotLocked();
  return;
}


