// Ghidra decompile of Shadowrun.exe - chunk 79

// 00e5e572  Unwind@00e5e572

void Unwind_00e5e572(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e5e5a0  Unwind@00e5e5a0

void Unwind_00e5e5a0(void)

{
  int unaff_EBP;
  
  gaia::Platoon::ctor_dtor(*(Platoon **)(unaff_EBP + -0x10));
  return;
}



// 00e5e5a8  Unwind@00e5e5a8

void Unwind_00e5e5a8(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e5e5b6  Unwind@00e5e5b6

void Unwind_00e5e5b6(void)

{
  Buffer_ResetFields_E();
  return;
}



// 00e5e5c4  Unwind@00e5e5c4

void Unwind_00e5e5c4(void)

{
  Class_FreeMemberAndZero2();
  return;
}



// 00e5e5d2  Unwind@00e5e5d2

void Unwind_00e5e5d2(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e5e5e0  Unwind@00e5e5e0

void Unwind_00e5e5e0(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e5e610  Unwind@00e5e610

void Unwind_00e5e610(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + 4));
  return;
}



// 00e5e61b  Unwind@00e5e61b

void Unwind_00e5e61b(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e5e640  Unwind@00e5e640

void Unwind_00e5e640(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + 4));
  return;
}



// 00e5e670  Unwind@00e5e670

void Unwind_00e5e670(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x28));
  return;
}



// 00e5e6c0  Unwind@00e5e6c0

void Unwind_00e5e6c0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e5e6cb  Unwind@00e5e6cb

void Unwind_00e5e6cb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e5e700  Unwind@00e5e700

void Unwind_00e5e700(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e5e703. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e5e730  Unwind@00e5e730

void Unwind_00e5e730(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e5e733. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e5e760  Unwind@00e5e760

void Unwind_00e5e760(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e5e763. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e5e790  Unwind@00e5e790

void Unwind_00e5e790(void)

{
  int unaff_EBP;
  
  gaia::Squad::ctor_dtor(*(Squad **)(unaff_EBP + -0x10));
  return;
}



// 00e5e798  Unwind@00e5e798

void Unwind_00e5e798(void)

{
  Mem_FreeIfSet();
  return;
}



// 00e5e7a6  Unwind@00e5e7a6

void Unwind_00e5e7a6(void)

{
  Class_VectorDtor();
  return;
}



// 00e5e7b4  Unwind@00e5e7b4

void Unwind_00e5e7b4(void)

{
  Vec_FreeAndReset5();
  return;
}



// 00e5e7c2  Unwind@00e5e7c2

void Unwind_00e5e7c2(void)

{
  Class_FreeMemberAndZero4();
  return;
}



// 00e5e7f0  Unwind@00e5e7f0

void Unwind_00e5e7f0(void)

{
  int unaff_EBP;
  
  gaia::Squad::ctor_dtor(*(Squad **)(unaff_EBP + -0x10));
  return;
}



// 00e5e7f8  Unwind@00e5e7f8

void Unwind_00e5e7f8(void)

{
  Mem_FreeIfSet();
  return;
}



// 00e5e806  Unwind@00e5e806

void Unwind_00e5e806(void)

{
  Class_VectorDtor();
  return;
}



// 00e5e814  Unwind@00e5e814

void Unwind_00e5e814(void)

{
  Vec_FreeAndReset5();
  return;
}



// 00e5e822  Unwind@00e5e822

void Unwind_00e5e822(void)

{
  Class_FreeMemberAndZero4();
  return;
}



// 00e5e830  Unwind@00e5e830

void Unwind_00e5e830(void)

{
  Buf_FreeAndClear_9();
  return;
}



// 00e5e860  Unwind@00e5e860

void Unwind_00e5e860(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x30));
  return;
}



// 00e5e890  Unwind@00e5e890

void Unwind_00e5e890(void)

{
  StrBuf_Release();
  return;
}



// 00e5e898  Unwind@00e5e898

void Unwind_00e5e898(void)

{
  StrBuf_Release();
  return;
}



// 00e5e8c0  Unwind@00e5e8c0

void Unwind_00e5e8c0(void)

{
  Class_FreeMemberAndZero4();
  return;
}



// 00e5e910  Unwind@00e5e910

void Unwind_00e5e910(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e5e91b  Unwind@00e5e91b

void Unwind_00e5e91b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e5e950  Unwind@00e5e950

void Unwind_00e5e950(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e5e95b  Unwind@00e5e95b

void Unwind_00e5e95b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e5e990  Unwind@00e5e990

void Unwind_00e5e990(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e5e99b  Unwind@00e5e99b

void Unwind_00e5e99b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e5e9d0  Unwind@00e5e9d0

void Unwind_00e5e9d0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e5e9db  Unwind@00e5e9db

void Unwind_00e5e9db(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e5ea10  Unwind@00e5ea10

void Unwind_00e5ea10(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e5ea1b  Unwind@00e5ea1b

void Unwind_00e5ea1b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e5ea50  Unwind@00e5ea50

void Unwind_00e5ea50(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e5ea5b  Unwind@00e5ea5b

void Unwind_00e5ea5b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e5ea90  Unwind@00e5ea90

void Unwind_00e5ea90(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e5ea9b  Unwind@00e5ea9b

void Unwind_00e5ea9b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e5ead0  Unwind@00e5ead0

void Unwind_00e5ead0(void)

{
  Obj_FreeAndClearThree9();
  return;
}



// 00e5eb00  Unwind@00e5eb00

void Unwind_00e5eb00(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e5eb0b  Unwind@00e5eb0b

void Unwind_00e5eb0b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e5eb40  Unwind@00e5eb40

void Unwind_00e5eb40(void)

{
  Obj_FreeAndClearThree9();
  return;
}



// 00e5eb70  Unwind@00e5eb70

void Unwind_00e5eb70(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e5eb7b  Unwind@00e5eb7b

void Unwind_00e5eb7b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e5ebb0  Unwind@00e5ebb0

void Unwind_00e5ebb0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e5ebe0  Unwind@00e5ebe0

void Unwind_00e5ebe0(void)

{
  Obj_FreeAndClearThree9();
  return;
}



// 00e5ec10  Unwind@00e5ec10

void Unwind_00e5ec10(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e5ec1b  Unwind@00e5ec1b

void Unwind_00e5ec1b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e5ec50  Unwind@00e5ec50

void Unwind_00e5ec50(void)

{
  Obj_FreeAndClearThree9();
  return;
}



// 00e5ec80  Unwind@00e5ec80

void Unwind_00e5ec80(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e5ec8b  Unwind@00e5ec8b

void Unwind_00e5ec8b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e5ecc0  Unwind@00e5ecc0

void Unwind_00e5ecc0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e5eccb  Unwind@00e5eccb

void Unwind_00e5eccb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e5ed00  Unwind@00e5ed00

void Unwind_00e5ed00(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e5ed0b  Unwind@00e5ed0b

void Unwind_00e5ed0b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e5ed40  Unwind@00e5ed40

void Unwind_00e5ed40(void)

{
  Obj_FreeAndClearThree9();
  return;
}



// 00e5ed70  Unwind@00e5ed70

void Unwind_00e5ed70(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e5ed7b  Unwind@00e5ed7b

void Unwind_00e5ed7b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e5edb0  Unwind@00e5edb0

void Unwind_00e5edb0(void)

{
  int unaff_EBP;
  
  sr::teame_State::ctor_dtor(*(teame_State **)(unaff_EBP + -0x10));
  return;
}



// 00e5edb8  Unwind@00e5edb8

void Unwind_00e5edb8(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e5ede0  Unwind@00e5ede0

void Unwind_00e5ede0(void)

{
  Obj_FreeAndClearThree9();
  return;
}



// 00e5ee10  Unwind@00e5ee10

void Unwind_00e5ee10(void)

{
  Obj_FreeAndClearThree9();
  return;
}



// 00e5ee40  Unwind@00e5ee40

void Unwind_00e5ee40(void)

{
  Obj_FreeAndClearThree9();
  return;
}



// 00e5ee70  Unwind@00e5ee70

void Unwind_00e5ee70(void)

{
  int unaff_EBP;
  
  sr::teame_State::ctor_dtor(*(teame_State **)(unaff_EBP + -0x10));
  return;
}



// 00e5ee78  Unwind@00e5ee78

void Unwind_00e5ee78(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e5eea0  Unwind@00e5eea0

void Unwind_00e5eea0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e5eeab  Unwind@00e5eeab

void Unwind_00e5eeab(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e5eee0  Unwind@00e5eee0

void Unwind_00e5eee0(void)

{
  int unaff_EBP;
  
  sr::teame_State::ctor_dtor(*(teame_State **)(unaff_EBP + -0x10));
  return;
}



// 00e5eee8  Unwind@00e5eee8

void Unwind_00e5eee8(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e5eef3  Unwind@00e5eef3

void Unwind_00e5eef3(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e5eefe  Unwind@00e5eefe

void Unwind_00e5eefe(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e5ef30  Unwind@00e5ef30

void Unwind_00e5ef30(void)

{
  Obj_FreeAndClearThree9();
  return;
}



// 00e5ef60  Unwind@00e5ef60

void Unwind_00e5ef60(void)

{
  Obj_FreeAndClearThree9();
  return;
}



// 00e5ef90  Unwind@00e5ef90

void Unwind_00e5ef90(void)

{
  int unaff_EBP;
  
  sr::teame_State::ctor_dtor(*(teame_State **)(unaff_EBP + -0x10));
  return;
}



// 00e5ef98  Unwind@00e5ef98

void Unwind_00e5ef98(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e5efa3  Unwind@00e5efa3

void Unwind_00e5efa3(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e5efae  Unwind@00e5efae

void Unwind_00e5efae(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e5efe0  Unwind@00e5efe0

void Unwind_00e5efe0(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e5f010  Unwind@00e5f010

void Unwind_00e5f010(void)

{
  Obj_FreeAndClearThree9();
  return;
}



// 00e5f040  Unwind@00e5f040

void Unwind_00e5f040(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e5f04b  Unwind@00e5f04b

void Unwind_00e5f04b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e5f080  Unwind@00e5f080

void Unwind_00e5f080(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e5f08b  Unwind@00e5f08b

void Unwind_00e5f08b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e5f0c0  Unwind@00e5f0c0

void Unwind_00e5f0c0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e5f0c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e5f0f0  Unwind@00e5f0f0

void Unwind_00e5f0f0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e5f0f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e5f120  Unwind@00e5f120

void Unwind_00e5f120(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e5f123. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e5f150  Unwind@00e5f150

void Unwind_00e5f150(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e5f153. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e5f180  Unwind@00e5f180

void Unwind_00e5f180(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e5f188  Unwind@00e5f188

void Unwind_00e5f188(void)

{
  Class_FreeAndClear();
  return;
}



// 00e5f193  Unwind@00e5f193

void Unwind_00e5f193(void)

{
  Obj_ResetThreeFields2();
  return;
}



// 00e5f19e  Unwind@00e5f19e

void Unwind_00e5f19e(void)

{
  Obj_ResetThreeFields2();
  return;
}



// 00e5f1a9  Unwind@00e5f1a9

void Unwind_00e5f1a9(void)

{
  Obj_ResetThreeFields2();
  return;
}



// 00e5f1b4  Unwind@00e5f1b4

void Unwind_00e5f1b4(void)

{
  Obj_ResetThreeFields2();
  return;
}



// 00e5f1e0  Unwind@00e5f1e0

void Unwind_00e5f1e0(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e5f1e8  Unwind@00e5f1e8

void Unwind_00e5f1e8(void)

{
  Class_FreeAndClear();
  return;
}



// 00e5f1f3  Unwind@00e5f1f3

void Unwind_00e5f1f3(void)

{
  Obj_ResetThreeFields2();
  return;
}



// 00e5f1fe  Unwind@00e5f1fe

void Unwind_00e5f1fe(void)

{
  Obj_ResetThreeFields2();
  return;
}



// 00e5f209  Unwind@00e5f209

void Unwind_00e5f209(void)

{
  Obj_ResetThreeFields2();
  return;
}



// 00e5f2b0  Unwind@00e5f2b0

void Unwind_00e5f2b0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e5f2bb  Unwind@00e5f2bb

void Unwind_00e5f2bb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e5f330  Unwind@00e5f330

void Unwind_00e5f330(void)

{
  StrRef_ReleasePair();
  return;
}



// 00e5f338  Unwind@00e5f338

void Unwind_00e5f338(void)

{
  StrRef_ReleasePair();
  return;
}



// 00e5f340  Unwind@00e5f340

void Unwind_00e5f340(void)

{
  StrRef_ReleasePair();
  return;
}



// 00e5f348  Unwind@00e5f348

void Unwind_00e5f348(void)

{
  StrRef_ReleasePair();
  return;
}



// 00e5f370  Unwind@00e5f370

void Unwind_00e5f370(void)

{
  Vec_FreeAndZeroThree();
  return;
}



// 00e5f3a0  Unwind@00e5f3a0

void Unwind_00e5f3a0(void)

{
  Vec_ClearAndFreeB();
  return;
}



// 00e5f3d0  Unwind@00e5f3d0

void Unwind_00e5f3d0(void)

{
  Vec_ClearAndFreeB();
  return;
}



// 00e5f400  Unwind@00e5f400

void Unwind_00e5f400(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e5f408  Unwind@00e5f408

void Unwind_00e5f408(void)

{
  Class_FreeAndClear();
  return;
}



// 00e5f413  Unwind@00e5f413

void Unwind_00e5f413(void)

{
  StrBuf_Release();
  return;
}



// 00e5f440  Unwind@00e5f440

void Unwind_00e5f440(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e5f448  Unwind@00e5f448

void Unwind_00e5f448(void)

{
  Class_FreeAndClear();
  return;
}



// 00e5f453  Unwind@00e5f453

void Unwind_00e5f453(void)

{
  StrBuf_Release();
  return;
}



// 00e5f480  Unwind@00e5f480

void Unwind_00e5f480(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e5f48b  Unwind@00e5f48b

void Unwind_00e5f48b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e5f4c0  Unwind@00e5f4c0

void Unwind_00e5f4c0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e5f4c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e5f4f0  Unwind@00e5f4f0

void Unwind_00e5f4f0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e5f4f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e5f560  Unwind@00e5f560

void Unwind_00e5f560(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e5f568  Unwind@00e5f568

void Unwind_00e5f568(void)

{
  StrArray_Destroy();
  return;
}



// 00e5f573  Unwind@00e5f573

void Unwind_00e5f573(void)

{
  StrBuf_Release();
  return;
}



// 00e5f57e  Unwind@00e5f57e

void Unwind_00e5f57e(void)

{
  Vector_ResetStorageF();
  return;
}



// 00e5f589  Unwind@00e5f589

void Unwind_00e5f589(void)

{
  Vec_ResetAndFreeC();
  return;
}



// 00e5f594  Unwind@00e5f594

void Unwind_00e5f594(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e5f5c0  Unwind@00e5f5c0

void Unwind_00e5f5c0(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e5f5c8  Unwind@00e5f5c8

void Unwind_00e5f5c8(void)

{
  StrArray_Destroy();
  return;
}



// 00e5f5d3  Unwind@00e5f5d3

void Unwind_00e5f5d3(void)

{
  StrBuf_Release();
  return;
}



// 00e5f5de  Unwind@00e5f5de

void Unwind_00e5f5de(void)

{
  Vector_ResetStorageF();
  return;
}



// 00e5f5e9  Unwind@00e5f5e9

void Unwind_00e5f5e9(void)

{
  Vec_ResetAndFreeC();
  return;
}



// 00e5f610  Unwind@00e5f610

void Unwind_00e5f610(void)

{
  StrRef_ReleasePair();
  return;
}



// 00e5f640  Unwind@00e5f640

void Unwind_00e5f640(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e5f64b  Unwind@00e5f64b

void Unwind_00e5f64b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e5f680  Unwind@00e5f680

void Unwind_00e5f680(void)

{
  StrBuf_Release();
  return;
}



// 00e5f6b0  Unwind@00e5f6b0

void Unwind_00e5f6b0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e5f6b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e5f6e0  Unwind@00e5f6e0

void Unwind_00e5f6e0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e5f710  Unwind@00e5f710

void Unwind_00e5f710(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e5f740  Unwind@00e5f740

void Unwind_00e5f740(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e5f770  Unwind@00e5f770

void Unwind_00e5f770(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e5f7a0  Unwind@00e5f7a0

void Unwind_00e5f7a0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e5f7d0  Unwind@00e5f7d0

void Unwind_00e5f7d0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e5f800  Unwind@00e5f800

void Unwind_00e5f800(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e5f830  Unwind@00e5f830

void Unwind_00e5f830(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e5f860  Unwind@00e5f860

void Unwind_00e5f860(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e5f890  Unwind@00e5f890

void Unwind_00e5f890(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e5f8c0  Unwind@00e5f8c0

void Unwind_00e5f8c0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e5f8f0  Unwind@00e5f8f0

void Unwind_00e5f8f0(void)

{
  DAT_01959a74 = DAT_01959a74 & 0xfffffffe;
  return;
}



// 00e5f920  Unwind@00e5f920

void Unwind_00e5f920(void)

{
  int unaff_EBP;
  
  IO::DynamicStream::ctor_dtor((DynamicStream *)(unaff_EBP + -0x30));
  return;
}



// 00e5f950  Unwind@00e5f950

void Unwind_00e5f950(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e5f958  Unwind@00e5f958

void Unwind_00e5f958(void)

{
  StrBuf_Release();
  return;
}



// 00e5f960  Unwind@00e5f960

void Unwind_00e5f960(void)

{
  DAT_01959ab8 = DAT_01959ab8 & 0xfffffffe;
  return;
}



// 00e5f96e  Unwind@00e5f96e

void Unwind_00e5f96e(void)

{
  StrBuf_Release();
  return;
}



// 00e5f976  Unwind@00e5f976

void Unwind_00e5f976(void)

{
  DAT_01959ab8 = DAT_01959ab8 & 0xfffffffd;
  return;
}



// 00e5f984  Unwind@00e5f984

void Unwind_00e5f984(void)

{
  StrBuf_Release();
  return;
}



// 00e5f98c  Unwind@00e5f98c

void Unwind_00e5f98c(void)

{
  DAT_01959ab8 = DAT_01959ab8 & 0xfffffffb;
  return;
}



// 00e5f99a  Unwind@00e5f99a

void Unwind_00e5f99a(void)

{
  DAT_01959ab8 = DAT_01959ab8 & 0xfffffff7;
  return;
}



// 00e5f9d0  Unwind@00e5f9d0

void Unwind_00e5f9d0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e5f9d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e5fa00  Unwind@00e5fa00

void Unwind_00e5fa00(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e5fa03. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e5fa30  Unwind@00e5fa30

void Unwind_00e5fa30(void)

{
  Ptr_FreeChecked_004fcc40();
  return;
}



// 00e5fa3b  Unwind@00e5fa3b

void Unwind_00e5fa3b(void)

{
  int unaff_EBP;
  
  Netlib::Bitstream::ctor_dtor((Bitstream *)(*(int *)(unaff_EBP + -0x20) + 0x198));
  return;
}



// 00e5fa70  Unwind@00e5fa70

void Unwind_00e5fa70(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e5fa73. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e5faa0  Unwind@00e5faa0

void Unwind_00e5faa0(void)

{
  DAT_01959b7c = DAT_01959b7c & 0xfffffffe;
  return;
}



// 00e5faae  Unwind@00e5faae

void Unwind_00e5faae(void)

{
  DAT_01959b7c = DAT_01959b7c & 0xfffffffd;
  return;
}



// 00e5fabc  Unwind@00e5fabc

void Unwind_00e5fabc(void)

{
  DAT_01959b7c = DAT_01959b7c & 0xfffffffb;
  return;
}



// 00e5faca  Unwind@00e5faca

void Unwind_00e5faca(void)

{
  DAT_01959b7c = DAT_01959b7c & 0xfffffff7;
  return;
}



// 00e5fad8  Unwind@00e5fad8

void Unwind_00e5fad8(void)

{
  DAT_01959b7c = DAT_01959b7c & 0xffffffef;
  return;
}



// 00e5fae6  Unwind@00e5fae6

void Unwind_00e5fae6(void)

{
  DAT_01959b7c = DAT_01959b7c & 0xffffffdf;
  return;
}



// 00e5faf4  Unwind@00e5faf4

void Unwind_00e5faf4(void)

{
  DAT_01959b7c = DAT_01959b7c & 0xffffffbf;
  return;
}



// 00e5fb02  Unwind@00e5fb02

void Unwind_00e5fb02(void)

{
  DAT_01959b7c = DAT_01959b7c & 0xffffff7f;
  return;
}



// 00e5fb12  Unwind@00e5fb12

void Unwind_00e5fb12(void)

{
  DAT_01959b7c = DAT_01959b7c & 0xfffffeff;
  return;
}



// 00e5fb22  Unwind@00e5fb22

void Unwind_00e5fb22(void)

{
  DAT_01959b7c = DAT_01959b7c & 0xfffffdff;
  return;
}



// 00e5fb32  Unwind@00e5fb32

void Unwind_00e5fb32(void)

{
  DAT_01959b7c = DAT_01959b7c & 0xfffffbff;
  return;
}



// 00e5fb42  Unwind@00e5fb42

void Unwind_00e5fb42(void)

{
  DAT_01959b7c = DAT_01959b7c & 0xfffff7ff;
  return;
}



// 00e5fb70  Unwind@00e5fb70

void Unwind_00e5fb70(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e5fba0  Unwind@00e5fba0

void Unwind_00e5fba0(void)

{
  DAT_01959b90 = DAT_01959b90 & 0xfffffffe;
  return;
}



// 00e5fbe0  Unwind@00e5fbe0

void Unwind_00e5fbe0(void)

{
  DAT_01959bb4 = DAT_01959bb4 & 0xfffffffe;
  return;
}



// 00e5fbee  Unwind@00e5fbee

void Unwind_00e5fbee(void)

{
  DAT_01959bb4 = DAT_01959bb4 & 0xfffffffd;
  return;
}



// 00e5fc30  Unwind@00e5fc30

void Unwind_00e5fc30(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e5fc60  Unwind@00e5fc60

void Unwind_00e5fc60(void)

{
  DAT_01959c68 = DAT_01959c68 & 0xfffffffe;
  return;
}



// 00e5fc6e  Unwind@00e5fc6e

void Unwind_00e5fc6e(void)

{
  DAT_01959c68 = DAT_01959c68 & 0xfffffffd;
  return;
}



// 00e5fc7c  Unwind@00e5fc7c

void Unwind_00e5fc7c(void)

{
  DAT_01959c68 = DAT_01959c68 & 0xfffffffb;
  return;
}



// 00e5fc8a  Unwind@00e5fc8a

void Unwind_00e5fc8a(void)

{
  DAT_01959c68 = DAT_01959c68 & 0xfffffff7;
  return;
}



// 00e5fc98  Unwind@00e5fc98

void Unwind_00e5fc98(void)

{
  DAT_01959c68 = DAT_01959c68 & 0xffffffef;
  return;
}



// 00e5fca6  Unwind@00e5fca6

void Unwind_00e5fca6(void)

{
  DAT_01959c68 = DAT_01959c68 & 0xffffffdf;
  return;
}



// 00e5fcb4  Unwind@00e5fcb4

void Unwind_00e5fcb4(void)

{
  DAT_01959c68 = DAT_01959c68 & 0xffffffbf;
  return;
}



// 00e5fcc2  Unwind@00e5fcc2

void Unwind_00e5fcc2(void)

{
  DAT_01959c68 = DAT_01959c68 & 0xffffff7f;
  return;
}



// 00e5fcd2  Unwind@00e5fcd2

void Unwind_00e5fcd2(void)

{
  DAT_01959c68 = DAT_01959c68 & 0xfffffeff;
  return;
}



// 00e5fce2  Unwind@00e5fce2

void Unwind_00e5fce2(void)

{
  DAT_01959c68 = DAT_01959c68 & 0xfffffdff;
  return;
}



// 00e5fcf2  Unwind@00e5fcf2

void Unwind_00e5fcf2(void)

{
  DAT_01959c68 = DAT_01959c68 & 0xfffffbff;
  return;
}



// 00e5fd20  Unwind@00e5fd20

void Unwind_00e5fd20(void)

{
  Obj_DestroyAndFree();
  return;
}



// 00e5fd50  Unwind@00e5fd50

void Unwind_00e5fd50(void)

{
  DAT_01959c7c = DAT_01959c7c & 0xfffffffe;
  return;
}



// 00e5fd80  Unwind@00e5fd80

void Unwind_00e5fd80(void)

{
  DAT_01959ca0 = DAT_01959ca0 & 0xfffffffe;
  return;
}



// 00e5fd8e  Unwind@00e5fd8e

void Unwind_00e5fd8e(void)

{
  DAT_01959ca0 = DAT_01959ca0 & 0xfffffffd;
  return;
}



// 00e5fdc0  Unwind@00e5fdc0

void Unwind_00e5fdc0(void)

{
  Vector_ResetC();
  return;
}



// 00e5fdf0  Unwind@00e5fdf0

void Unwind_00e5fdf0(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e5fe20  Unwind@00e5fe20

void Unwind_00e5fe20(void)

{
  Ptr_FreeIfSet_3();
  return;
}



// 00e5fe28  Unwind@00e5fe28

void Unwind_00e5fe28(void)

{
  Mem_FreeIfSet_0085d2a0();
  return;
}



// 00e5fe50  Unwind@00e5fe50

void Unwind_00e5fe50(void)

{
  Ptr_FreeChecked_004fcc40();
  return;
}



// 00e5fe5b  Unwind@00e5fe5b

void Unwind_00e5fe5b(void)

{
  int unaff_EBP;
  
  Netlib::Bitstream::ctor_dtor((Bitstream *)(*(int *)(unaff_EBP + -0x2c) + 0x198));
  return;
}



// 00e5fe90  Unwind@00e5fe90

void Unwind_00e5fe90(void)

{
  Obj_DestroyAndFree();
  return;
}



// 00e5fec0  Unwind@00e5fec0

void Unwind_00e5fec0(void)

{
  int unaff_EBP;
  
  Generic::Obfuscated::ctor_dtor(*(Obfuscated **)(unaff_EBP + -0x10));
  return;
}



// 00e5fef0  Unwind@00e5fef0

void Unwind_00e5fef0(void)

{
  int unaff_EBP;
  
  sr::Component::ctor_dtor(*(Component **)(unaff_EBP + -0x10));
  return;
}



// 00e5fef8  Unwind@00e5fef8

void Unwind_00e5fef8(void)

{
  Wrap_ObfuscatedCtor();
  return;
}



// 00e5ff20  Unwind@00e5ff20

void Unwind_00e5ff20(void)

{
  int unaff_EBP;
  
  Generic::Obfuscated::ctor_dtor(*(Obfuscated **)(unaff_EBP + -0x10));
  return;
}



// 00e5ff50  Unwind@00e5ff50

void Unwind_00e5ff50(void)

{
  int unaff_EBP;
  
  sr::Component::ctor_dtor(*(Component **)(unaff_EBP + -0x10));
  return;
}



// 00e5ff58  Unwind@00e5ff58

void Unwind_00e5ff58(void)

{
  Wrap_ObfuscatedCtor();
  return;
}



// 00e5ff80  Unwind@00e5ff80

void Unwind_00e5ff80(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e5ff8b  Unwind@00e5ff8b

void Unwind_00e5ff8b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e5ffc0  Unwind@00e5ffc0

void Unwind_00e5ffc0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e5ffcb  Unwind@00e5ffcb

void Unwind_00e5ffcb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e60000  Unwind@00e60000

void Unwind_00e60000(void)

{
  int unaff_EBP;
  
  sr::Tech::ctor_dtor(*(Tech **)(unaff_EBP + -0x10));
  return;
}



// 00e60030  Unwind@00e60030

void Unwind_00e60030(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6003b  Unwind@00e6003b

void Unwind_00e6003b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e60070  Unwind@00e60070

void Unwind_00e60070(void)

{
  StrBuf_Release();
  return;
}



// 00e60078  Unwind@00e60078

void Unwind_00e60078(void)

{
  StrBuf_Release();
  return;
}



// 00e60080  Unwind@00e60080

void Unwind_00e60080(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x68));
  return;
}



// 00e6008b  Unwind@00e6008b

void Unwind_00e6008b(void)

{
  StrBuf_Release();
  return;
}



// 00e60093  Unwind@00e60093

void Unwind_00e60093(void)

{
  StrBuf_Release();
  return;
}



// 00e6009b  Unwind@00e6009b

void Unwind_00e6009b(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x50));
  return;
}



// 00e600d0  Unwind@00e600d0

void Unwind_00e600d0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x48));
  return;
}



// 00e60100  Unwind@00e60100

void Unwind_00e60100(void)

{
  int unaff_EBP;
  
  sr::Tech::ctor_dtor(*(Tech **)(unaff_EBP + -0x10));
  return;
}



// 00e60130  Unwind@00e60130

void Unwind_00e60130(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6013b  Unwind@00e6013b

void Unwind_00e6013b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e60170  Unwind@00e60170

void Unwind_00e60170(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x20));
  return;
}



// 00e601a0  Unwind@00e601a0

void Unwind_00e601a0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e601a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e601f0  Unwind@00e601f0

void Unwind_00e601f0(void)

{
  int unaff_EBP;
  
  sr::Magic::ctor_dtor(*(Magic **)(unaff_EBP + -0x10));
  return;
}



// 00e60220  Unwind@00e60220

void Unwind_00e60220(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + 8));
  return;
}



// 00e60250  Unwind@00e60250

void Unwind_00e60250(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6025b  Unwind@00e6025b

void Unwind_00e6025b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e60290  Unwind@00e60290

void Unwind_00e60290(void)

{
  Dtor_ReleaseMemory_866ea0();
  return;
}



// 00e602c0  Unwind@00e602c0

void Unwind_00e602c0(void)

{
  Obj_FreeOwnedPtr2();
  return;
}



// 00e602c8  Unwind@00e602c8

void Unwind_00e602c8(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x74));
  return;
}



// 00e602d3  Unwind@00e602d3

void Unwind_00e602d3(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x70));
  return;
}



// 00e60300  Unwind@00e60300

void Unwind_00e60300(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x6688));
  return;
}



// 00e6030e  Unwind@00e6030e

void Unwind_00e6030e(void)

{
  StrBuf_Release();
  return;
}



// 00e60319  Unwind@00e60319

void Unwind_00e60319(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x6688));
  return;
}



// 00e60327  Unwind@00e60327

void Unwind_00e60327(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6628));
  return;
}



// 00e60332  Unwind@00e60332

void Unwind_00e60332(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x6688));
  return;
}



// 00e60340  Unwind@00e60340

void Unwind_00e60340(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x6678));
  return;
}



// 00e60380  Unwind@00e60380

void Unwind_00e60380(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6038b  Unwind@00e6038b

void Unwind_00e6038b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e603c0  Unwind@00e603c0

void Unwind_00e603c0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e603cb  Unwind@00e603cb

void Unwind_00e603cb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e60400  Unwind@00e60400

void Unwind_00e60400(void)

{
  int unaff_EBP;
  
  sr::Magic::ctor_dtor(*(Magic **)(unaff_EBP + -0x18));
  return;
}



// 00e60430  Unwind@00e60430

void Unwind_00e60430(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e60433. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e60460  Unwind@00e60460

void Unwind_00e60460(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e60463. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e60490  Unwind@00e60490

void Unwind_00e60490(void)

{
  StrBuf_Release();
  return;
}



// 00e60498  Unwind@00e60498

void Unwind_00e60498(void)

{
  StrBuf_Release();
  return;
}



// 00e604c0  Unwind@00e604c0

void Unwind_00e604c0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e604c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e604f0  Unwind@00e604f0

void Unwind_00e604f0(void)

{
  int unaff_EBP;
  
  sr::Magic::ctor_dtor(*(Magic **)(unaff_EBP + -0x10));
  return;
}



// 00e604f8  Unwind@00e604f8

void Unwind_00e604f8(void)

{
  Obj_DestroyAndFreeB();
  return;
}



// 00e60530  Unwind@00e60530

void Unwind_00e60530(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6053b  Unwind@00e6053b

void Unwind_00e6053b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e60590  Unwind@00e60590

void Unwind_00e60590(void)

{
  Vector_FreeAndClearD();
  return;
}



// 00e605c0  Unwind@00e605c0

void Unwind_00e605c0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e605f0  Unwind@00e605f0

void Unwind_00e605f0(void)

{
  StrBuf_Release();
  return;
}



// 00e605f8  Unwind@00e605f8

void Unwind_00e605f8(void)

{
  StrBuf_Release();
  return;
}



// 00e60620  Unwind@00e60620

void Unwind_00e60620(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e60623. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e60650  Unwind@00e60650

void Unwind_00e60650(void)

{
  int unaff_EBP;
  
  sr::Magic::ctor_dtor(*(Magic **)(unaff_EBP + -0x10));
  return;
}



// 00e60680  Unwind@00e60680

void Unwind_00e60680(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6068b  Unwind@00e6068b

void Unwind_00e6068b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e606c0  Unwind@00e606c0

void Unwind_00e606c0(void)

{
  StrBuf_Release();
  return;
}



// 00e606f0  Unwind@00e606f0

void Unwind_00e606f0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e606fb  Unwind@00e606fb

void Unwind_00e606fb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e60730  Unwind@00e60730

void Unwind_00e60730(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e60760  Unwind@00e60760

void Unwind_00e60760(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e60763. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e60790  Unwind@00e60790

void Unwind_00e60790(void)

{
  int unaff_EBP;
  
  sr::Tech::ctor_dtor(*(Tech **)(unaff_EBP + -0x10));
  return;
}



// 00e607c0  Unwind@00e607c0

void Unwind_00e607c0(void)

{
  int unaff_EBP;
  
  sr::Tech::ctor_dtor(*(Tech **)(unaff_EBP + -0x18));
  return;
}



// 00e607c8  Unwind@00e607c8

void Unwind_00e607c8(void)

{
  Obj_DestroyAndFree3();
  return;
}



// 00e607d3  Unwind@00e607d3

void Unwind_00e607d3(void)

{
  Obj_FreeBuffer8();
  return;
}



// 00e607de  Unwind@00e607de

void Unwind_00e607de(void)

{
  Obj_FreeBuffer8();
  return;
}



// 00e60810  Unwind@00e60810

void Unwind_00e60810(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6081b  Unwind@00e6081b

void Unwind_00e6081b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e60850  Unwind@00e60850

void Unwind_00e60850(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e60858  Unwind@00e60858

void Unwind_00e60858(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x78));
  return;
}



// 00e60890  Unwind@00e60890

void Unwind_00e60890(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6089b  Unwind@00e6089b

void Unwind_00e6089b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e608d0  Unwind@00e608d0

void Unwind_00e608d0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e608db  Unwind@00e608db

void Unwind_00e608db(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e60910  Unwind@00e60910

void Unwind_00e60910(void)

{
  Class_ReleaseTableEntry();
  return;
}



// 00e60918  Unwind@00e60918

void Unwind_00e60918(void)

{
  TableRef_ReleaseEntry();
  return;
}



// 00e60950  Unwind@00e60950

void Unwind_00e60950(void)

{
  Class_ReleaseTableEntry();
  return;
}



// 00e60958  Unwind@00e60958

void Unwind_00e60958(void)

{
  TableRef_ReleaseEntry();
  return;
}



// 00e60966  Unwind@00e60966

void Unwind_00e60966(void)

{
  TableRef_ReleaseEntry();
  return;
}



// 00e60990  Unwind@00e60990

void Unwind_00e60990(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6099b  Unwind@00e6099b

void Unwind_00e6099b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e609d0  Unwind@00e609d0

void Unwind_00e609d0(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e60a00  Unwind@00e60a00

void Unwind_00e60a00(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0xc4));
  return;
}



// 00e60a30  Unwind@00e60a30

void Unwind_00e60a30(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x14));
  return;
}



// 00e60a60  Unwind@00e60a60

void Unwind_00e60a60(void)

{
  int unaff_EBP;
  
  sr::Tech::ctor_dtor(*(Tech **)(unaff_EBP + -0x18));
  return;
}



// 00e60a68  Unwind@00e60a68

void Unwind_00e60a68(void)

{
  Class_ResetAndDetach();
  return;
}



// 00e60a73  Unwind@00e60a73

void Unwind_00e60a73(void)

{
  Class_ResetAndDetach();
  return;
}



// 00e60aa0  Unwind@00e60aa0

void Unwind_00e60aa0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e60aab  Unwind@00e60aab

void Unwind_00e60aab(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e60ae0  Unwind@00e60ae0

void Unwind_00e60ae0(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e60aeb  Unwind@00e60aeb

void Unwind_00e60aeb(void)

{
  w_InterlockedExchangeAdd();
  return;
}



// 00e60b20  Unwind@00e60b20

void Unwind_00e60b20(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e60b2b  Unwind@00e60b2b

void Unwind_00e60b2b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e60b60  Unwind@00e60b60

void Unwind_00e60b60(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + 8));
  return;
}



// 00e60b90  Unwind@00e60b90

void Unwind_00e60b90(void)

{
  int unaff_EBP;
  
  Havok::BaseRayCaster::ctor_dtor((BaseRayCaster *)(unaff_EBP + -0x1b0));
  return;
}



// 00e60b9b  Unwind@00e60b9b

void Unwind_00e60b9b(void)

{
  int unaff_EBP;
  
  Havok::BaseRayCaster::ctor_dtor((BaseRayCaster *)(unaff_EBP + -0xe0));
  return;
}



// 00e60bd0  Unwind@00e60bd0

void Unwind_00e60bd0(void)

{
  int unaff_EBP;
  
  sr::Tech::ctor_dtor(*(Tech **)(unaff_EBP + -0x10));
  return;
}



// 00e60c00  Unwind@00e60c00

void Unwind_00e60c00(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e60c0b  Unwind@00e60c0b

void Unwind_00e60c0b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e60c40  Unwind@00e60c40

void Unwind_00e60c40(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e60c4b  Unwind@00e60c4b

void Unwind_00e60c4b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e60c80  Unwind@00e60c80

void Unwind_00e60c80(void)

{
  int unaff_EBP;
  
  sr::Magic::ctor_dtor(*(Magic **)(unaff_EBP + -0x10));
  return;
}



// 00e60c88  Unwind@00e60c88

void Unwind_00e60c88(void)

{
  int unaff_EBP;
  
  IO::DynamicStream::ctor_dtor((DynamicStream *)(*(int *)(unaff_EBP + -0x10) + 0xf4));
  return;
}



// 00e60cc0  Unwind@00e60cc0

void Unwind_00e60cc0(void)

{
  int unaff_EBP;
  
  sr::Magic::ctor_dtor(*(Magic **)(unaff_EBP + -0x10));
  return;
}



// 00e60cc8  Unwind@00e60cc8

void Unwind_00e60cc8(void)

{
  int unaff_EBP;
  
  IO::DynamicStream::ctor_dtor((DynamicStream *)(*(int *)(unaff_EBP + -0x10) + 0xf4));
  return;
}



// 00e60d00  Unwind@00e60d00

void Unwind_00e60d00(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e60d0b  Unwind@00e60d0b

void Unwind_00e60d0b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e60d40  Unwind@00e60d40

void Unwind_00e60d40(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x68));
  return;
}



// 00e60d70  Unwind@00e60d70

void Unwind_00e60d70(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0xcc48));
  return;
}



// 00e60d7b  Unwind@00e60d7b

void Unwind_00e60d7b(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6630));
  return;
}



// 00e60d86  Unwind@00e60d86

void Unwind_00e60d86(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0xcd00));
  return;
}



// 00e60d94  Unwind@00e60d94

void Unwind_00e60d94(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0xcd00));
  return;
}



// 00e60dd0  Unwind@00e60dd0

void Unwind_00e60dd0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0xa4));
  return;
}



// 00e60dde  Unwind@00e60dde

void Unwind_00e60dde(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0xa0));
  return;
}



// 00e60e10  Unwind@00e60e10

void Unwind_00e60e10(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x7c));
  return;
}



// 00e60e1b  Unwind@00e60e1b

void Unwind_00e60e1b(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x68));
  return;
}



// 00e60e50  Unwind@00e60e50

void Unwind_00e60e50(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + 4));
  return;
}



// 00e60e80  Unwind@00e60e80

void Unwind_00e60e80(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e60e83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e60eb0  Unwind@00e60eb0

void Unwind_00e60eb0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e60eb3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e60ee0  Unwind@00e60ee0

void Unwind_00e60ee0(void)

{
  StrBuf_Release();
  return;
}



// 00e60eeb  Unwind@00e60eeb

void Unwind_00e60eeb(void)

{
  StrBuf_Release();
  return;
}



// 00e60f40  Unwind@00e60f40

void Unwind_00e60f40(void)

{
  int unaff_EBP;
  
  sr::Magic::ctor_dtor(*(Magic **)(unaff_EBP + -0x10));
  return;
}



// 00e60f48  Unwind@00e60f48

void Unwind_00e60f48(void)

{
  Wrap_ClearHeadListAndFree();
  return;
}



// 00e60f80  Unwind@00e60f80

void Unwind_00e60f80(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e60f8b  Unwind@00e60f8b

void Unwind_00e60f8b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e60fc0  Unwind@00e60fc0

void Unwind_00e60fc0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e60fc3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e60ff0  Unwind@00e60ff0

void Unwind_00e60ff0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e61020  Unwind@00e61020

void Unwind_00e61020(void)

{
  int unaff_EBP;
  
  Havok::BaseRayCaster::ctor_dtor((BaseRayCaster *)(unaff_EBP + -0xe0));
  return;
}



// 00e61050  Unwind@00e61050

void Unwind_00e61050(void)

{
  w_InterlockedExchangeAdd();
  return;
}



// 00e61080  Unwind@00e61080

void Unwind_00e61080(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x18));
  return;
}



// 00e610b0  Unwind@00e610b0

void Unwind_00e610b0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x18));
  return;
}



// 00e610e0  Unwind@00e610e0

void Unwind_00e610e0(void)

{
  int unaff_EBP;
  
  sr::Equipment::ctor_dtor(*(Equipment **)(unaff_EBP + -0x18));
  return;
}



// 00e610e8  Unwind@00e610e8

void Unwind_00e610e8(void)

{
  int unaff_EBP;
  
  Generic::Obfuscated::ctor_dtor((Obfuscated *)(*(int *)(unaff_EBP + -0x18) + 0x2c));
  return;
}



// 00e610f3  Unwind@00e610f3

void Unwind_00e610f3(void)

{
  Class_ResetAndDetach();
  return;
}



// 00e610fe  Unwind@00e610fe

void Unwind_00e610fe(void)

{
  Class_ResetAndDetach();
  return;
}



// 00e61109  Unwind@00e61109

void Unwind_00e61109(void)

{
  Class_ResetAndDetach();
  return;
}



// 00e61114  Unwind@00e61114

void Unwind_00e61114(void)

{
  int unaff_EBP;
  
  IO::DynamicStream::ctor_dtor((DynamicStream *)(*(int *)(unaff_EBP + -0x18) + 0x68));
  return;
}



// 00e6111f  Unwind@00e6111f

void Unwind_00e6111f(void)

{
  Vec_FreeAndResetE();
  return;
}



// 00e61150  Unwind@00e61150

void Unwind_00e61150(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x24));
  return;
}



// 00e61180  Unwind@00e61180

void Unwind_00e61180(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x30));
  return;
}



// 00e611b0  Unwind@00e611b0

void Unwind_00e611b0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x24));
  return;
}



// 00e611e0  Unwind@00e611e0

void Unwind_00e611e0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x24));
  return;
}



// 00e61210  Unwind@00e61210

void Unwind_00e61210(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x24));
  return;
}



// 00e61260  Unwind@00e61260

void Unwind_00e61260(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e61290  Unwind@00e61290

void Unwind_00e61290(void)

{
  int unaff_EBP;
  
  sr::Equipment::ctor_dtor(*(Equipment **)(unaff_EBP + -0x10));
  return;
}



// 00e61298  Unwind@00e61298

void Unwind_00e61298(void)

{
  int unaff_EBP;
  
  Generic::Obfuscated::ctor_dtor((Obfuscated *)(*(int *)(unaff_EBP + -0x10) + 0x2c));
  return;
}



// 00e612a3  Unwind@00e612a3

void Unwind_00e612a3(void)

{
  Class_ResetAndDetach();
  return;
}



// 00e612ae  Unwind@00e612ae

void Unwind_00e612ae(void)

{
  Class_ResetAndDetach();
  return;
}



// 00e612b9  Unwind@00e612b9

void Unwind_00e612b9(void)

{
  Class_ResetAndDetach();
  return;
}



// 00e612c4  Unwind@00e612c4

void Unwind_00e612c4(void)

{
  int unaff_EBP;
  
  IO::DynamicStream::ctor_dtor((DynamicStream *)(*(int *)(unaff_EBP + -0x10) + 0x68));
  return;
}



// 00e612cf  Unwind@00e612cf

void Unwind_00e612cf(void)

{
  Vec_FreeAndResetE();
  return;
}



// 00e61300  Unwind@00e61300

void Unwind_00e61300(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6130b  Unwind@00e6130b

void Unwind_00e6130b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e61340  Unwind@00e61340

void Unwind_00e61340(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x18));
  return;
}



// 00e61370  Unwind@00e61370

void Unwind_00e61370(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + 4));
  return;
}



// 00e613a0  Unwind@00e613a0

void Unwind_00e613a0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + 4));
  return;
}



// 00e613d0  Unwind@00e613d0

void Unwind_00e613d0(void)

{
  int unaff_EBP;
  
  sr::Equipment::ctor_dtor(*(Equipment **)(unaff_EBP + -0x18));
  return;
}



// 00e613d8  Unwind@00e613d8

void Unwind_00e613d8(void)

{
  Class_ResetAndDetach();
  return;
}



// 00e61400  Unwind@00e61400

void Unwind_00e61400(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6140b  Unwind@00e6140b

void Unwind_00e6140b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e61440  Unwind@00e61440

void Unwind_00e61440(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e61470  Unwind@00e61470

void Unwind_00e61470(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6147b  Unwind@00e6147b

void Unwind_00e6147b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e614b0  Unwind@00e614b0

void Unwind_00e614b0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e614bb  Unwind@00e614bb

void Unwind_00e614bb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e614f0  Unwind@00e614f0

void Unwind_00e614f0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e614fb  Unwind@00e614fb

void Unwind_00e614fb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e61530  Unwind@00e61530

void Unwind_00e61530(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6153b  Unwind@00e6153b

void Unwind_00e6153b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e61570  Unwind@00e61570

void Unwind_00e61570(void)

{
  int unaff_EBP;
  
  Tls_GetSlotAndCall(*(undefined4 *)(unaff_EBP + -0x74));
  return;
}



// 00e6157b  Unwind@00e6157b

void Unwind_00e6157b(void)

{
  int unaff_EBP;
  
  Tls_GetSlotAndCall(*(undefined4 *)(unaff_EBP + -0x74));
  return;
}



// 00e615b0  Unwind@00e615b0

void Unwind_00e615b0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e615b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e615e0  Unwind@00e615e0

void Unwind_00e615e0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e615e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e61610  Unwind@00e61610

void Unwind_00e61610(void)

{
  int unaff_EBP;
  
  sr::Component::ctor_dtor(*(Component **)(unaff_EBP + -0x10));
  return;
}



// 00e61640  Unwind@00e61640

void Unwind_00e61640(void)

{
  int unaff_EBP;
  
  sr::Component::ctor_dtor(*(Component **)(unaff_EBP + -0x14));
  return;
}



// 00e61648  Unwind@00e61648

void Unwind_00e61648(void)

{
  Tree_DestroyAndFreeHead();
  return;
}



// 00e61653  Unwind@00e61653

void Unwind_00e61653(void)

{
  Thunk_CriticalSection_ReleaseSignal();
  return;
}



// 00e61680  Unwind@00e61680

void Unwind_00e61680(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x28));
  return;
}



// 00e6168b  Unwind@00e6168b

void Unwind_00e6168b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x2c) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x2c) = *(uint *)(unaff_EBP + -0x2c) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e616c0  Unwind@00e616c0

void Unwind_00e616c0(void)

{
  w_InterlockedExchangeAdd();
  return;
}



// 00e616cb  Unwind@00e616cb

void Unwind_00e616cb(void)

{
  hkCdBodyPairCollector::ctor_dtor();
  return;
}



// 00e616d6  Unwind@00e616d6

void Unwind_00e616d6(void)

{
  Thunk_CriticalSection_ReleaseSignal();
  return;
}



// 00e616e1  Unwind@00e616e1

void Unwind_00e616e1(void)

{
  w_InterlockedExchangeAdd();
  return;
}



// 00e616ec  Unwind@00e616ec

void Unwind_00e616ec(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c8));
  return;
}



// 00e616fa  Unwind@00e616fa

void Unwind_00e616fa(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e61705  Unwind@00e61705

void Unwind_00e61705(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e61710  Unwind@00e61710

void Unwind_00e61710(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c8));
  return;
}



// 00e6171e  Unwind@00e6171e

void Unwind_00e6171e(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e61729  Unwind@00e61729

void Unwind_00e61729(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e61734  Unwind@00e61734

void Unwind_00e61734(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x154));
  return;
}



// 00e61742  Unwind@00e61742

void Unwind_00e61742(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x180));
  return;
}



// 00e61780  Unwind@00e61780

void Unwind_00e61780(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6178b  Unwind@00e6178b

void Unwind_00e6178b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e617c0  Unwind@00e617c0

void Unwind_00e617c0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e617cb  Unwind@00e617cb

void Unwind_00e617cb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e61800  Unwind@00e61800

void Unwind_00e61800(void)

{
  Class_ShutdownAndCleanup();
  return;
}



// 00e61808  Unwind@00e61808

void Unwind_00e61808(void)

{
  Dtor_FreeMemberB();
  return;
}



// 00e61816  Unwind@00e61816

void Unwind_00e61816(void)

{
  Obj_FreeMemberPtrNonNull3();
  return;
}



// 00e61840  Unwind@00e61840

void Unwind_00e61840(void)

{
  Class_ShutdownAndCleanup();
  return;
}



// 00e61848  Unwind@00e61848

void Unwind_00e61848(void)

{
  Dtor_FreeMemberB();
  return;
}



// 00e61856  Unwind@00e61856

void Unwind_00e61856(void)

{
  Obj_FreeMemberPtrNonNull3();
  return;
}



// 00e61880  Unwind@00e61880

void Unwind_00e61880(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6188b  Unwind@00e6188b

void Unwind_00e6188b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e618c0  Unwind@00e618c0

void Unwind_00e618c0(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e618f0  Unwind@00e618f0

void Unwind_00e618f0(void)

{
  Adept_EntityCleanup();
  return;
}



// 00e618f8  Unwind@00e618f8

void Unwind_00e618f8(void)

{
  w_DeleteCriticalSection();
  return;
}



// 00e61906  Unwind@00e61906

void Unwind_00e61906(void)

{
  Dtor_FreeOwnedPtrC();
  return;
}



// 00e61930  Unwind@00e61930

void Unwind_00e61930(void)

{
  Adept_EntityCleanup();
  return;
}



// 00e61938  Unwind@00e61938

void Unwind_00e61938(void)

{
  w_DeleteCriticalSection();
  return;
}



// 00e61946  Unwind@00e61946

void Unwind_00e61946(void)

{
  Dtor_FreeOwnedPtrC();
  return;
}



// 00e61970  Unwind@00e61970

void Unwind_00e61970(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6197b  Unwind@00e6197b

void Unwind_00e6197b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e619b0  Unwind@00e619b0

void Unwind_00e619b0(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6628));
  return;
}



// 00e619bb  Unwind@00e619bb

void Unwind_00e619bb(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e61a00  Unwind@00e61a00

void Unwind_00e61a00(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e61a03. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e61a30  Unwind@00e61a30

void Unwind_00e61a30(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e61a33. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e61a60  Unwind@00e61a60

void Unwind_00e61a60(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e61a63. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e61a90  Unwind@00e61a90

void Unwind_00e61a90(void)

{
  StrBuf_Release();
  return;
}



// 00e61a9b  Unwind@00e61a9b

void Unwind_00e61a9b(void)

{
  StrBuf_Release();
  return;
}



// 00e61aa6  Unwind@00e61aa6

void Unwind_00e61aa6(void)

{
  StrBuf_Release();
  return;
}



// 00e61ab1  Unwind@00e61ab1

void Unwind_00e61ab1(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x110));
  return;
}



// 00e61ae0  Unwind@00e61ae0

void Unwind_00e61ae0(void)

{
  Thunk_CriticalSection_ReleaseSignal();
  return;
}



// 00e61b10  Unwind@00e61b10

void Unwind_00e61b10(void)

{
  DAT_01959d58 = DAT_01959d58 & 0xfffffffe;
  return;
}



// 00e61b1e  Unwind@00e61b1e

void Unwind_00e61b1e(void)

{
  DAT_01959d58 = DAT_01959d58 & 0xfffffffd;
  return;
}



// 00e61b50  Unwind@00e61b50

void Unwind_00e61b50(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x4c));
  return;
}



// 00e61b5b  Unwind@00e61b5b

void Unwind_00e61b5b(void)

{
  StrBuf_Release();
  return;
}



// 00e61b63  Unwind@00e61b63

void Unwind_00e61b63(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x4c));
  return;
}



// 00e61b90  Unwind@00e61b90

void Unwind_00e61b90(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x4c));
  return;
}



// 00e61b9b  Unwind@00e61b9b

void Unwind_00e61b9b(void)

{
  StrBuf_Release();
  return;
}



// 00e61ba3  Unwind@00e61ba3

void Unwind_00e61ba3(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x4c));
  return;
}



// 00e61bd0  Unwind@00e61bd0

void Unwind_00e61bd0(void)

{
  int unaff_EBP;
  
  IO::Stream::ctor_dtor((Stream *)(unaff_EBP + -0x7c));
  return;
}



// 00e61bd8  Unwind@00e61bd8

void Unwind_00e61bd8(void)

{
  int unaff_EBP;
  
  IO::Stream::ctor_dtor((Stream *)(unaff_EBP + -0x44));
  return;
}



// 00e61c10  Unwind@00e61c10

void Unwind_00e61c10(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x18));
  return;
}



// 00e61c1b  Unwind@00e61c1b

void Unwind_00e61c1b(void)

{
  StrBuf_Release();
  return;
}



// 00e61c40  Unwind@00e61c40

void Unwind_00e61c40(void)

{
  int unaff_EBP;
  
  Havok::BaseRayCaster::ctor_dtor((BaseRayCaster *)(unaff_EBP + -0xe0));
  return;
}



// 00e61c70  Unwind@00e61c70

void Unwind_00e61c70(void)

{
  w_InterlockedExchangeAdd();
  return;
}



// 00e61c7b  Unwind@00e61c7b

void Unwind_00e61c7b(void)

{
  int unaff_EBP;
  
  Havok::BaseRayCaster::ctor_dtor((BaseRayCaster *)(unaff_EBP + -0x1b0));
  return;
}



// 00e61c86  Unwind@00e61c86

void Unwind_00e61c86(void)

{
  int unaff_EBP;
  
  Havok::BaseRayCaster::ctor_dtor((BaseRayCaster *)(unaff_EBP + -0xe0));
  return;
}



// 00e61cc0  Unwind@00e61cc0

void Unwind_00e61cc0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x14));
  return;
}



// 00e61cf0  Unwind@00e61cf0

void Unwind_00e61cf0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x18));
  return;
}



// 00e61d20  Unwind@00e61d20

void Unwind_00e61d20(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e61d28  Unwind@00e61d28

void Unwind_00e61d28(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e61d50  Unwind@00e61d50

void Unwind_00e61d50(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e61d53. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e61d80  Unwind@00e61d80

void Unwind_00e61d80(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e61d83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e61db0  Unwind@00e61db0

void Unwind_00e61db0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x28));
  return;
}



// 00e61dbb  Unwind@00e61dbb

void Unwind_00e61dbb(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x28));
  return;
}



// 00e61dc6  Unwind@00e61dc6

void Unwind_00e61dc6(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x28));
  return;
}



// 00e61df0  Unwind@00e61df0

void Unwind_00e61df0(void)

{
  StrBuf_Release();
  return;
}



// 00e61dfb  Unwind@00e61dfb

void Unwind_00e61dfb(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x6824));
  return;
}



// 00e61e09  Unwind@00e61e09

void Unwind_00e61e09(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x6820));
  return;
}



// 00e61e17  Unwind@00e61e17

void Unwind_00e61e17(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x6820));
  return;
}



// 00e61e25  Unwind@00e61e25

void Unwind_00e61e25(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6630));
  return;
}



// 00e61e30  Unwind@00e61e30

void Unwind_00e61e30(void)

{
  DAT_01959d7c = DAT_01959d7c & 0xfffffffe;
  return;
}



// 00e61e3e  Unwind@00e61e3e

void Unwind_00e61e3e(void)

{
  DAT_01959d7c = DAT_01959d7c & 0xfffffffd;
  return;
}



// 00e61e4c  Unwind@00e61e4c

void Unwind_00e61e4c(void)

{
  StrBuf_Release();
  return;
}



// 00e61e57  Unwind@00e61e57

void Unwind_00e61e57(void)

{
  StrBuf_Release();
  return;
}



// 00e61e62  Unwind@00e61e62

void Unwind_00e61e62(void)

{
  StrBuf_Release();
  return;
}



// 00e61ea0  Unwind@00e61ea0

void Unwind_00e61ea0(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6628));
  return;
}



// 00e61ee0  Unwind@00e61ee0

void Unwind_00e61ee0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x669c));
  return;
}



// 00e61eee  Unwind@00e61eee

void Unwind_00e61eee(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x66a0));
  return;
}



// 00e61efc  Unwind@00e61efc

void Unwind_00e61efc(void)

{
  int unaff_EBP;
  
  IO::Stream::ctor_dtor((Stream *)(unaff_EBP + -0x6660));
  return;
}



// 00e61f07  Unwind@00e61f07

void Unwind_00e61f07(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6628));
  return;
}



// 00e61f12  Unwind@00e61f12

void Unwind_00e61f12(void)

{
  int unaff_EBP;
  
  IO::Stream::ctor_dtor((Stream *)(unaff_EBP + -0x6698));
  return;
}



// 00e61f50  Unwind@00e61f50

void Unwind_00e61f50(void)

{
  StrBuf_Release();
  return;
}



// 00e61f58  Unwind@00e61f58

void Unwind_00e61f58(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x68));
  return;
}



// 00e61f80  Unwind@00e61f80

void Unwind_00e61f80(void)

{
  w_InterlockedExchangeAdd();
  return;
}



// 00e61f8b  Unwind@00e61f8b

void Unwind_00e61f8b(void)

{
  w_InterlockedExchangeAdd();
  return;
}



// 00e61f96  Unwind@00e61f96

void Unwind_00e61f96(void)

{
  w_InterlockedExchangeAdd();
  return;
}



// 00e61fa1  Unwind@00e61fa1

void Unwind_00e61fa1(void)

{
  int unaff_EBP;
  
  Havok::BaseRayCaster::ctor_dtor((BaseRayCaster *)(unaff_EBP + -0xe0));
  return;
}



// 00e61fd0  Unwind@00e61fd0

void Unwind_00e61fd0(void)

{
  Net_ResetBitstream_0093b390();
  return;
}



// 00e62030  Unwind@00e62030

void Unwind_00e62030(void)

{
  Vector_ResetD();
  return;
}



// 00e6203b  Unwind@00e6203b

void Unwind_00e6203b(void)

{
  Obj_ResetThreeFields3();
  return;
}



// 00e62046  Unwind@00e62046

void Unwind_00e62046(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x677c));
  return;
}



// 00e62054  Unwind@00e62054

void Unwind_00e62054(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x67f8));
  return;
}



// 00e62062  Unwind@00e62062

void Unwind_00e62062(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6630));
  return;
}



// 00e6206d  Unwind@00e6206d

void Unwind_00e6206d(void)

{
  StrBuf_Release();
  return;
}



// 00e62078  Unwind@00e62078

void Unwind_00e62078(void)

{
  StrBuf_Release();
  return;
}



// 00e62083  Unwind@00e62083

void Unwind_00e62083(void)

{
  StrBuf_Release();
  return;
}



// 00e620c0  Unwind@00e620c0

void Unwind_00e620c0(void)

{
  int unaff_EBP;
  
  sr::Object::ctor_dtor(*(Object **)(unaff_EBP + -0x10));
  return;
}



// 00e620c8  Unwind@00e620c8

void Unwind_00e620c8(void)

{
  StrBuf_Release();
  return;
}



// 00e620d6  Unwind@00e620d6

void Unwind_00e620d6(void)

{
  Buf_FreeAndResetD();
  return;
}



// 00e620e4  Unwind@00e620e4

void Unwind_00e620e4(void)

{
  Array_DestroyAndFree();
  return;
}



// 00e620f2  Unwind@00e620f2

void Unwind_00e620f2(void)

{
  Ptr_FreeMember_2();
  return;
}



// 00e62100  Unwind@00e62100

void Unwind_00e62100(void)

{
  Obj_FreeOwnedBuffer();
  return;
}



// 00e6210e  Unwind@00e6210e

void Unwind_00e6210e(void)

{
  Array_DestroyAndFree();
  return;
}



// 00e6211c  Unwind@00e6211c

void Unwind_00e6211c(void)

{
  Ptr_FreeMember_2();
  return;
}



// 00e6212a  Unwind@00e6212a

void Unwind_00e6212a(void)

{
  Obj_FreeOwnedBuffer();
  return;
}



// 00e62138  Unwind@00e62138

void Unwind_00e62138(void)

{
  Class_ReleaseSubobject();
  return;
}



// 00e62146  Unwind@00e62146

void Unwind_00e62146(void)

{
  ReleaseOwnedPtrA();
  return;
}



// 00e62154  Unwind@00e62154

void Unwind_00e62154(void)

{
  Check_FatalOnNull_00611dc0();
  return;
}


