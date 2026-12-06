// Ghidra decompile of Shadowrun.exe - chunk 80

// 00e62162  Unwind@00e62162

void Unwind_00e62162(void)

{
  Obfuscated_Construct();
  return;
}



// 00e62170  Unwind@00e62170

void Unwind_00e62170(void)

{
  Obj_EraseTreeAndFree();
  return;
}



// 00e6217e  Unwind@00e6217e

void Unwind_00e6217e(void)

{
  Obj_DestroyRangeAndFree();
  return;
}



// 00e6218c  Unwind@00e6218c

void Unwind_00e6218c(void)

{
  Class_FreeOwnedPtr();
  return;
}



// 00e6219a  Unwind@00e6219a

void Unwind_00e6219a(void)

{
  Class_FreeOwnedPtr();
  return;
}



// 00e621a8  Unwind@00e621a8

void Unwind_00e621a8(void)

{
  Class_FreeOwnedPtr();
  return;
}



// 00e621b6  Unwind@00e621b6

void Unwind_00e621b6(void)

{
  Class_ResetAndDetach();
  return;
}



// 00e621c4  Unwind@00e621c4

void Unwind_00e621c4(void)

{
  Class_ResetAndDetach();
  return;
}



// 00e621d2  Unwind@00e621d2

void Unwind_00e621d2(void)

{
  Class_ResetAndDetach();
  return;
}



// 00e621e0  Unwind@00e621e0

void Unwind_00e621e0(void)

{
  Class_ResetAndDetach();
  return;
}



// 00e62210  Unwind@00e62210

void Unwind_00e62210(void)

{
  int unaff_EBP;
  
  sr::Object::ctor_dtor(*(Object **)(unaff_EBP + -0x20));
  return;
}



// 00e62218  Unwind@00e62218

void Unwind_00e62218(void)

{
  StrBuf_Release();
  return;
}



// 00e62226  Unwind@00e62226

void Unwind_00e62226(void)

{
  Buf_FreeAndResetD();
  return;
}



// 00e62234  Unwind@00e62234

void Unwind_00e62234(void)

{
  Array_DestroyAndFree();
  return;
}



// 00e62242  Unwind@00e62242

void Unwind_00e62242(void)

{
  Ptr_FreeMember_2();
  return;
}



// 00e62250  Unwind@00e62250

void Unwind_00e62250(void)

{
  Obj_FreeOwnedBuffer();
  return;
}



// 00e6225e  Unwind@00e6225e

void Unwind_00e6225e(void)

{
  Array_DestroyAndFree();
  return;
}



// 00e6226c  Unwind@00e6226c

void Unwind_00e6226c(void)

{
  Ptr_FreeMember_2();
  return;
}



// 00e6227a  Unwind@00e6227a

void Unwind_00e6227a(void)

{
  Obj_FreeOwnedBuffer();
  return;
}



// 00e62288  Unwind@00e62288

void Unwind_00e62288(void)

{
  Class_ReleaseSubobject();
  return;
}



// 00e62296  Unwind@00e62296

void Unwind_00e62296(void)

{
  ReleaseOwnedPtrA();
  return;
}



// 00e622a4  Unwind@00e622a4

void Unwind_00e622a4(void)

{
  Check_FatalOnNull_00611dc0();
  return;
}



// 00e622b2  Unwind@00e622b2

void Unwind_00e622b2(void)

{
  Obfuscated_Construct();
  return;
}



// 00e622c0  Unwind@00e622c0

void Unwind_00e622c0(void)

{
  Obj_EraseTreeAndFree();
  return;
}



// 00e622ce  Unwind@00e622ce

void Unwind_00e622ce(void)

{
  Obj_DestroyRangeAndFree();
  return;
}



// 00e622dc  Unwind@00e622dc

void Unwind_00e622dc(void)

{
  Class_FreeOwnedPtr();
  return;
}



// 00e622ea  Unwind@00e622ea

void Unwind_00e622ea(void)

{
  Class_FreeOwnedPtr();
  return;
}



// 00e622f8  Unwind@00e622f8

void Unwind_00e622f8(void)

{
  Class_FreeOwnedPtr();
  return;
}



// 00e62306  Unwind@00e62306

void Unwind_00e62306(void)

{
  Class_ResetAndDetach();
  return;
}



// 00e62314  Unwind@00e62314

void Unwind_00e62314(void)

{
  Class_ResetAndDetach();
  return;
}



// 00e62322  Unwind@00e62322

void Unwind_00e62322(void)

{
  Class_ResetAndDetach();
  return;
}



// 00e62330  Unwind@00e62330

void Unwind_00e62330(void)

{
  Class_ResetAndDetach();
  return;
}



// 00e62360  Unwind@00e62360

void Unwind_00e62360(void)

{
  Obj_EraseTreeAndFree();
  return;
}



// 00e62368  Unwind@00e62368

void Unwind_00e62368(void)

{
  Obj_DestroyRangeAndFree();
  return;
}



// 00e62370  Unwind@00e62370

void Unwind_00e62370(void)

{
  Vector_ResetD();
  return;
}



// 00e62378  Unwind@00e62378

void Unwind_00e62378(void)

{
  Obj_ResetThreeFields3();
  return;
}



// 00e623a0  Unwind@00e623a0

void Unwind_00e623a0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e623ab  Unwind@00e623ab

void Unwind_00e623ab(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e623e0  Unwind@00e623e0

void Unwind_00e623e0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e623eb  Unwind@00e623eb

void Unwind_00e623eb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e62420  Unwind@00e62420

void Unwind_00e62420(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e62450  Unwind@00e62450

void Unwind_00e62450(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6245b  Unwind@00e6245b

void Unwind_00e6245b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e62490  Unwind@00e62490

void Unwind_00e62490(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e624c0  Unwind@00e624c0

void Unwind_00e624c0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e624cb  Unwind@00e624cb

void Unwind_00e624cb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e62500  Unwind@00e62500

void Unwind_00e62500(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6250b  Unwind@00e6250b

void Unwind_00e6250b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e62540  Unwind@00e62540

void Unwind_00e62540(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6254b  Unwind@00e6254b

void Unwind_00e6254b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e62580  Unwind@00e62580

void Unwind_00e62580(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e62583. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e625b0  Unwind@00e625b0

void Unwind_00e625b0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x28));
  return;
}



// 00e625bb  Unwind@00e625bb

void Unwind_00e625bb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x2c) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x2c) = *(uint *)(unaff_EBP + -0x2c) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e625f0  Unwind@00e625f0

void Unwind_00e625f0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e625fb  Unwind@00e625fb

void Unwind_00e625fb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e62630  Unwind@00e62630

void Unwind_00e62630(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e62660  Unwind@00e62660

void Unwind_00e62660(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6266b  Unwind@00e6266b

void Unwind_00e6266b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e626a0  Unwind@00e626a0

void Unwind_00e626a0(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e626d0  Unwind@00e626d0

void Unwind_00e626d0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e626db  Unwind@00e626db

void Unwind_00e626db(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e62710  Unwind@00e62710

void Unwind_00e62710(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e62740  Unwind@00e62740

void Unwind_00e62740(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6274b  Unwind@00e6274b

void Unwind_00e6274b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e62780  Unwind@00e62780

void Unwind_00e62780(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e627b0  Unwind@00e627b0

void Unwind_00e627b0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e627bb  Unwind@00e627bb

void Unwind_00e627bb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e627f0  Unwind@00e627f0

void Unwind_00e627f0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e627fb  Unwind@00e627fb

void Unwind_00e627fb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e62830  Unwind@00e62830

void Unwind_00e62830(void)

{
  StrBuf_Release();
  return;
}



// 00e62860  Unwind@00e62860

void Unwind_00e62860(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e62863. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e62890  Unwind@00e62890

void Unwind_00e62890(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6289b  Unwind@00e6289b

void Unwind_00e6289b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e628f0  Unwind@00e628f0

void Unwind_00e628f0(void)

{
  int unaff_EBP;
  
  gaia::MissCineCoreAI::ctor_dtor(*(MissCineCoreAI **)(unaff_EBP + -0x10));
  return;
}



// 00e628f8  Unwind@00e628f8

void Unwind_00e628f8(void)

{
  Vector_FreeAndReset();
  return;
}



// 00e62930  Unwind@00e62930

void Unwind_00e62930(void)

{
  int unaff_EBP;
  
  gaia::MissCineCoreAI::ctor_dtor(*(MissCineCoreAI **)(unaff_EBP + -0x18));
  return;
}



// 00e62938  Unwind@00e62938

void Unwind_00e62938(void)

{
  Vector_FreeAndReset();
  return;
}



// 00e62946  Unwind@00e62946

void Unwind_00e62946(void)

{
  Vec_FreeAndClearB();
  return;
}



// 00e62970  Unwind@00e62970

void Unwind_00e62970(void)

{
  StrBuf_Release();
  return;
}



// 00e6297b  Unwind@00e6297b

void Unwind_00e6297b(void)

{
  StrArray_Destroy();
  return;
}



// 00e62986  Unwind@00e62986

void Unwind_00e62986(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6628));
  return;
}



// 00e62991  Unwind@00e62991

void Unwind_00e62991(void)

{
  int unaff_EBP;
  
  IO::Stream::ctor_dtor((Stream *)(unaff_EBP + -0x6660));
  return;
}



// 00e6299c  Unwind@00e6299c

void Unwind_00e6299c(void)

{
  StrBuf_Release();
  return;
}



// 00e629e0  Unwind@00e629e0

void Unwind_00e629e0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e629eb  Unwind@00e629eb

void Unwind_00e629eb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e62a20  Unwind@00e62a20

void Unwind_00e62a20(void)

{
  StrBuf_Release();
  return;
}



// 00e62a50  Unwind@00e62a50

void Unwind_00e62a50(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e62a80  Unwind@00e62a80

void Unwind_00e62a80(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e62a8b  Unwind@00e62a8b

void Unwind_00e62a8b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e62ac0  Unwind@00e62ac0

void Unwind_00e62ac0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e62ac3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e62af0  Unwind@00e62af0

void Unwind_00e62af0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e62af3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e62b60  Unwind@00e62b60

void Unwind_00e62b60(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e62b68  Unwind@00e62b68

void Unwind_00e62b68(void)

{
  Buffer_ResetFields_H();
  return;
}



// 00e62b73  Unwind@00e62b73

void Unwind_00e62b73(void)

{
  Vec_FreeAndZeroThreeB();
  return;
}



// 00e62b7e  Unwind@00e62b7e

void Unwind_00e62b7e(void)

{
  Obj_FreeAndClearThree2();
  return;
}



// 00e62bb0  Unwind@00e62bb0

void Unwind_00e62bb0(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e62bb8  Unwind@00e62bb8

void Unwind_00e62bb8(void)

{
  Buffer_ResetFields_H();
  return;
}



// 00e62bc3  Unwind@00e62bc3

void Unwind_00e62bc3(void)

{
  Vec_FreeAndZeroThreeB();
  return;
}



// 00e62bce  Unwind@00e62bce

void Unwind_00e62bce(void)

{
  Obj_FreeAndClearThree2();
  return;
}



// 00e62c00  Unwind@00e62c00

void Unwind_00e62c00(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e62c0b  Unwind@00e62c0b

void Unwind_00e62c0b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e62c40  Unwind@00e62c40

void Unwind_00e62c40(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e62c43. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e62c70  Unwind@00e62c70

void Unwind_00e62c70(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e62c73. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e62ca0  Unwind@00e62ca0

void Unwind_00e62ca0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e62ca3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e62cd0  Unwind@00e62cd0

void Unwind_00e62cd0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e62cd3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e62d00  Unwind@00e62d00

void Unwind_00e62d00(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e62d03. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e62d30  Unwind@00e62d30

void Unwind_00e62d30(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e62d3b  Unwind@00e62d3b

void Unwind_00e62d3b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e62dd0  Unwind@00e62dd0

void Unwind_00e62dd0(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e62dd8  Unwind@00e62dd8

void Unwind_00e62dd8(void)

{
  w_DeleteCriticalSection();
  return;
}



// 00e62de3  Unwind@00e62de3

void Unwind_00e62de3(void)

{
  Vector_FreeAndClearE();
  return;
}



// 00e62dee  Unwind@00e62dee

void Unwind_00e62dee(void)

{
  Obj_ReleaseAndClearMember();
  return;
}



// 00e62df9  Unwind@00e62df9

void Unwind_00e62df9(void)

{
  Obj_FreeMember4ResetCounts();
  return;
}



// 00e62e04  Unwind@00e62e04

void Unwind_00e62e04(void)

{
  Obj_DestroyRangeThenFree();
  return;
}



// 00e62e30  Unwind@00e62e30

void Unwind_00e62e30(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e62e38  Unwind@00e62e38

void Unwind_00e62e38(void)

{
  w_DeleteCriticalSection();
  return;
}



// 00e62e43  Unwind@00e62e43

void Unwind_00e62e43(void)

{
  Vector_FreeAndClearE();
  return;
}



// 00e62e4e  Unwind@00e62e4e

void Unwind_00e62e4e(void)

{
  Obj_ReleaseAndClearMember();
  return;
}



// 00e62e59  Unwind@00e62e59

void Unwind_00e62e59(void)

{
  Obj_FreeMember4ResetCounts();
  return;
}



// 00e62e64  Unwind@00e62e64

void Unwind_00e62e64(void)

{
  Obj_DestroyRangeThenFree();
  return;
}



// 00e62e72  Unwind@00e62e72

void Unwind_00e62e72(void)

{
  Vector_ClearAndFreeB();
  return;
}



// 00e62ea0  Unwind@00e62ea0

void Unwind_00e62ea0(void)

{
  StrArray_Destroy();
  return;
}



// 00e62eab  Unwind@00e62eab

void Unwind_00e62eab(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6628));
  return;
}



// 00e62eb6  Unwind@00e62eb6

void Unwind_00e62eb6(void)

{
  int unaff_EBP;
  
  IO::Stream::ctor_dtor((Stream *)(unaff_EBP + -0x6660));
  return;
}



// 00e62ef0  Unwind@00e62ef0

void Unwind_00e62ef0(void)

{
  String_ReleaseRefAt30();
  return;
}



// 00e62f20  Unwind@00e62f20

void Unwind_00e62f20(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6628));
  return;
}



// 00e62f2b  Unwind@00e62f2b

void Unwind_00e62f2b(void)

{
  int unaff_EBP;
  
  IO::Stream::ctor_dtor((Stream *)(unaff_EBP + -0x6660));
  return;
}



// 00e62f70  Unwind@00e62f70

void Unwind_00e62f70(void)

{
  Vec_DestroyElements0x2c();
  return;
}



// 00e62f7b  Unwind@00e62f7b

void Unwind_00e62f7b(void)

{
  StrRef_ReleasePair();
  return;
}



// 00e62f86  Unwind@00e62f86

void Unwind_00e62f86(void)

{
  StrBuf_Release();
  return;
}



// 00e62f91  Unwind@00e62f91

void Unwind_00e62f91(void)

{
  StrBuf_Release();
  return;
}



// 00e62f9c  Unwind@00e62f9c

void Unwind_00e62f9c(void)

{
  StrBuf_Release();
  return;
}



// 00e62fa7  Unwind@00e62fa7

void Unwind_00e62fa7(void)

{
  StrRef_ReleasePair();
  return;
}



// 00e62faf  Unwind@00e62faf

void Unwind_00e62faf(void)

{
  StrBuf_Release();
  return;
}



// 00e62fba  Unwind@00e62fba

void Unwind_00e62fba(void)

{
  StrBuf_Release();
  return;
}



// 00e62fc5  Unwind@00e62fc5

void Unwind_00e62fc5(void)

{
  StrRef_ReleasePair();
  return;
}



// 00e62fd0  Unwind@00e62fd0

void Unwind_00e62fd0(void)

{
  StrBuf_Release();
  return;
}



// 00e62fdb  Unwind@00e62fdb

void Unwind_00e62fdb(void)

{
  StrBuf_Release();
  return;
}



// 00e62fe6  Unwind@00e62fe6

void Unwind_00e62fe6(void)

{
  StrBuf_Release();
  return;
}



// 00e62ff1  Unwind@00e62ff1

void Unwind_00e62ff1(void)

{
  StrBuf_Release();
  return;
}



// 00e62ffc  Unwind@00e62ffc

void Unwind_00e62ffc(void)

{
  StrBuf_Release();
  return;
}



// 00e63007  Unwind@00e63007

void Unwind_00e63007(void)

{
  StrBuf_Release();
  return;
}



// 00e63012  Unwind@00e63012

void Unwind_00e63012(void)

{
  StrBuf_Release();
  return;
}



// 00e6301d  Unwind@00e6301d

void Unwind_00e6301d(void)

{
  StrBuf_Release();
  return;
}



// 00e63028  Unwind@00e63028

void Unwind_00e63028(void)

{
  StrBuf_Release();
  return;
}



// 00e63033  Unwind@00e63033

void Unwind_00e63033(void)

{
  StrBuf_Release();
  return;
}



// 00e6303e  Unwind@00e6303e

void Unwind_00e6303e(void)

{
  StrBuf_Release();
  return;
}



// 00e63049  Unwind@00e63049

void Unwind_00e63049(void)

{
  StrBuf_Release();
  return;
}



// 00e63054  Unwind@00e63054

void Unwind_00e63054(void)

{
  StrRef_ReleasePair();
  return;
}



// 00e6305f  Unwind@00e6305f

void Unwind_00e6305f(void)

{
  StrBuf_Release();
  return;
}



// 00e6306a  Unwind@00e6306a

void Unwind_00e6306a(void)

{
  StrBuf_Release();
  return;
}



// 00e63075  Unwind@00e63075

void Unwind_00e63075(void)

{
  StrBuf_Release();
  return;
}



// 00e63080  Unwind@00e63080

void Unwind_00e63080(void)

{
  StrBuf_Release();
  return;
}



// 00e6308b  Unwind@00e6308b

void Unwind_00e6308b(void)

{
  StrBuf_Release();
  return;
}



// 00e63096  Unwind@00e63096

void Unwind_00e63096(void)

{
  StrBuf_Release();
  return;
}



// 00e630a1  Unwind@00e630a1

void Unwind_00e630a1(void)

{
  StrBuf_Release();
  return;
}



// 00e630ac  Unwind@00e630ac

void Unwind_00e630ac(void)

{
  StrBuf_Release();
  return;
}



// 00e630b7  Unwind@00e630b7

void Unwind_00e630b7(void)

{
  StrBuf_Release();
  return;
}



// 00e630c2  Unwind@00e630c2

void Unwind_00e630c2(void)

{
  StrBuf_Release();
  return;
}



// 00e630cd  Unwind@00e630cd

void Unwind_00e630cd(void)

{
  StrBuf_Release();
  return;
}



// 00e630d8  Unwind@00e630d8

void Unwind_00e630d8(void)

{
  StrBuf_Release();
  return;
}



// 00e630e3  Unwind@00e630e3

void Unwind_00e630e3(void)

{
  StrBuf_Release();
  return;
}



// 00e630ee  Unwind@00e630ee

void Unwind_00e630ee(void)

{
  StrRef_ReleasePair();
  return;
}



// 00e630f9  Unwind@00e630f9

void Unwind_00e630f9(void)

{
  StrBuf_Release();
  return;
}



// 00e63104  Unwind@00e63104

void Unwind_00e63104(void)

{
  StrBuf_Release();
  return;
}



// 00e6310f  Unwind@00e6310f

void Unwind_00e6310f(void)

{
  StrBuf_Release();
  return;
}



// 00e6311a  Unwind@00e6311a

void Unwind_00e6311a(void)

{
  StrRef_ReleasePair();
  return;
}



// 00e63125  Unwind@00e63125

void Unwind_00e63125(void)

{
  StrBuf_Release();
  return;
}



// 00e63130  Unwind@00e63130

void Unwind_00e63130(void)

{
  StrBuf_Release();
  return;
}



// 00e6313b  Unwind@00e6313b

void Unwind_00e6313b(void)

{
  StrRef_ReleasePair();
  return;
}



// 00e63146  Unwind@00e63146

void Unwind_00e63146(void)

{
  StrBuf_Release();
  return;
}



// 00e63151  Unwind@00e63151

void Unwind_00e63151(void)

{
  StrBuf_Release();
  return;
}



// 00e6315c  Unwind@00e6315c

void Unwind_00e6315c(void)

{
  StrBuf_Release();
  return;
}



// 00e63167  Unwind@00e63167

void Unwind_00e63167(void)

{
  StrRef_ReleasePair();
  return;
}



// 00e63172  Unwind@00e63172

void Unwind_00e63172(void)

{
  StrBuf_Release();
  return;
}



// 00e6317d  Unwind@00e6317d

void Unwind_00e6317d(void)

{
  StrBuf_Release();
  return;
}



// 00e63188  Unwind@00e63188

void Unwind_00e63188(void)

{
  StrRef_ReleasePair();
  return;
}



// 00e63193  Unwind@00e63193

void Unwind_00e63193(void)

{
  StrBuf_Release();
  return;
}



// 00e6319e  Unwind@00e6319e

void Unwind_00e6319e(void)

{
  StrBuf_Release();
  return;
}



// 00e631a9  Unwind@00e631a9

void Unwind_00e631a9(void)

{
  StrBuf_Release();
  return;
}



// 00e631b4  Unwind@00e631b4

void Unwind_00e631b4(void)

{
  StrRef_ReleasePair();
  return;
}



// 00e631bf  Unwind@00e631bf

void Unwind_00e631bf(void)

{
  StrBuf_Release();
  return;
}



// 00e631ca  Unwind@00e631ca

void Unwind_00e631ca(void)

{
  StrBuf_Release();
  return;
}



// 00e631d5  Unwind@00e631d5

void Unwind_00e631d5(void)

{
  StrRef_ReleasePair();
  return;
}



// 00e631dd  Unwind@00e631dd

void Unwind_00e631dd(void)

{
  StrBuf_Release();
  return;
}



// 00e63210  Unwind@00e63210

void Unwind_00e63210(void)

{
  StrBuf_Release();
  return;
}



// 00e6321b  Unwind@00e6321b

void Unwind_00e6321b(void)

{
  StrBuf_Release();
  return;
}



// 00e63226  Unwind@00e63226

void Unwind_00e63226(void)

{
  StrBuf_Release();
  return;
}



// 00e63260  Unwind@00e63260

void Unwind_00e63260(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x58));
  return;
}



// 00e6326b  Unwind@00e6326b

void Unwind_00e6326b(void)

{
  Class_ReleaseHandles();
  return;
}



// 00e63273  Unwind@00e63273

void Unwind_00e63273(void)

{
  StrBuf_Release();
  return;
}



// 00e6327b  Unwind@00e6327b

void Unwind_00e6327b(void)

{
  StrBuf_Release();
  return;
}



// 00e63283  Unwind@00e63283

void Unwind_00e63283(void)

{
  StrBuf_Release();
  return;
}



// 00e6328b  Unwind@00e6328b

void Unwind_00e6328b(void)

{
  StrBuf_Release();
  return;
}



// 00e632b0  Unwind@00e632b0

void Unwind_00e632b0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x48));
  return;
}



// 00e632bb  Unwind@00e632bb

void Unwind_00e632bb(void)

{
  Class_ReleaseHandles();
  return;
}



// 00e632c3  Unwind@00e632c3

void Unwind_00e632c3(void)

{
  StrBuf_Release();
  return;
}



// 00e632cb  Unwind@00e632cb

void Unwind_00e632cb(void)

{
  StrBuf_Release();
  return;
}



// 00e632f0  Unwind@00e632f0

void Unwind_00e632f0(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e632f8  Unwind@00e632f8

void Unwind_00e632f8(void)

{
  String_ReleaseRefAt30();
  return;
}



// 00e63320  Unwind@00e63320

void Unwind_00e63320(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e6332b  Unwind@00e6332b

void Unwind_00e6332b(void)

{
  String_ReleaseRefAt30();
  return;
}



// 00e63370  Unwind@00e63370

void Unwind_00e63370(void)

{
  StrBuf_Release();
  return;
}



// 00e63378  Unwind@00e63378

void Unwind_00e63378(void)

{
  StrBuf_Release();
  return;
}



// 00e63380  Unwind@00e63380

void Unwind_00e63380(void)

{
  StrBuf_Release();
  return;
}



// 00e633b0  Unwind@00e633b0

void Unwind_00e633b0(void)

{
  StrBuf_Release();
  return;
}



// 00e633e0  Unwind@00e633e0

void Unwind_00e633e0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e633e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e63410  Unwind@00e63410

void Unwind_00e63410(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6341b  Unwind@00e6341b

void Unwind_00e6341b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e63450  Unwind@00e63450

void Unwind_00e63450(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e63480  Unwind@00e63480

void Unwind_00e63480(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e63488  Unwind@00e63488

void Unwind_00e63488(void)

{
  Vec_ResetAndFreeD();
  return;
}



// 00e634b0  Unwind@00e634b0

void Unwind_00e634b0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e634bb  Unwind@00e634bb

void Unwind_00e634bb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e634f0  Unwind@00e634f0

void Unwind_00e634f0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e634fb  Unwind@00e634fb

void Unwind_00e634fb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e63530  Unwind@00e63530

void Unwind_00e63530(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e63538  Unwind@00e63538

void Unwind_00e63538(void)

{
  Vector_ClearAndFreeB();
  return;
}



// 00e63543  Unwind@00e63543

void Unwind_00e63543(void)

{
  Mem_FreeIfSet();
  return;
}



// 00e6354e  Unwind@00e6354e

void Unwind_00e6354e(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e63559  Unwind@00e63559

void Unwind_00e63559(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e63564  Unwind@00e63564

void Unwind_00e63564(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e6356f  Unwind@00e6356f

void Unwind_00e6356f(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e6357a  Unwind@00e6357a

void Unwind_00e6357a(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e63585  Unwind@00e63585

void Unwind_00e63585(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e63590  Unwind@00e63590

void Unwind_00e63590(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e6359b  Unwind@00e6359b

void Unwind_00e6359b(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e635a6  Unwind@00e635a6

void Unwind_00e635a6(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e635b1  Unwind@00e635b1

void Unwind_00e635b1(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e635bc  Unwind@00e635bc

void Unwind_00e635bc(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e635c7  Unwind@00e635c7

void Unwind_00e635c7(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e635d2  Unwind@00e635d2

void Unwind_00e635d2(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e635dd  Unwind@00e635dd

void Unwind_00e635dd(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e635e8  Unwind@00e635e8

void Unwind_00e635e8(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e635f3  Unwind@00e635f3

void Unwind_00e635f3(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e635fe  Unwind@00e635fe

void Unwind_00e635fe(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e63609  Unwind@00e63609

void Unwind_00e63609(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e63614  Unwind@00e63614

void Unwind_00e63614(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e6361f  Unwind@00e6361f

void Unwind_00e6361f(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e6362a  Unwind@00e6362a

void Unwind_00e6362a(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e63635  Unwind@00e63635

void Unwind_00e63635(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e63640  Unwind@00e63640

void Unwind_00e63640(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e6364b  Unwind@00e6364b

void Unwind_00e6364b(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e63659  Unwind@00e63659

void Unwind_00e63659(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e63667  Unwind@00e63667

void Unwind_00e63667(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e63675  Unwind@00e63675

void Unwind_00e63675(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e636a0  Unwind@00e636a0

void Unwind_00e636a0(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e636a8  Unwind@00e636a8

void Unwind_00e636a8(void)

{
  Vector_ClearAndFreeB();
  return;
}



// 00e636b3  Unwind@00e636b3

void Unwind_00e636b3(void)

{
  Mem_FreeIfSet();
  return;
}



// 00e636be  Unwind@00e636be

void Unwind_00e636be(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e636c9  Unwind@00e636c9

void Unwind_00e636c9(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e636d4  Unwind@00e636d4

void Unwind_00e636d4(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e636df  Unwind@00e636df

void Unwind_00e636df(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e636ea  Unwind@00e636ea

void Unwind_00e636ea(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e636f5  Unwind@00e636f5

void Unwind_00e636f5(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e63700  Unwind@00e63700

void Unwind_00e63700(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e6370b  Unwind@00e6370b

void Unwind_00e6370b(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e63716  Unwind@00e63716

void Unwind_00e63716(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e63721  Unwind@00e63721

void Unwind_00e63721(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e6372c  Unwind@00e6372c

void Unwind_00e6372c(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e63737  Unwind@00e63737

void Unwind_00e63737(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e63742  Unwind@00e63742

void Unwind_00e63742(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e6374d  Unwind@00e6374d

void Unwind_00e6374d(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e63758  Unwind@00e63758

void Unwind_00e63758(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e63763  Unwind@00e63763

void Unwind_00e63763(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e6376e  Unwind@00e6376e

void Unwind_00e6376e(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e63779  Unwind@00e63779

void Unwind_00e63779(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e63784  Unwind@00e63784

void Unwind_00e63784(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e6378f  Unwind@00e6378f

void Unwind_00e6378f(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e6379a  Unwind@00e6379a

void Unwind_00e6379a(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e637a5  Unwind@00e637a5

void Unwind_00e637a5(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e637b0  Unwind@00e637b0

void Unwind_00e637b0(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e637bb  Unwind@00e637bb

void Unwind_00e637bb(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e637c9  Unwind@00e637c9

void Unwind_00e637c9(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e637d7  Unwind@00e637d7

void Unwind_00e637d7(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e637e5  Unwind@00e637e5

void Unwind_00e637e5(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e637f3  Unwind@00e637f3

void Unwind_00e637f3(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e63820  Unwind@00e63820

void Unwind_00e63820(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6382b  Unwind@00e6382b

void Unwind_00e6382b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e63860  Unwind@00e63860

void Unwind_00e63860(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e6386b  Unwind@00e6386b

void Unwind_00e6386b(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e63876  Unwind@00e63876

void Unwind_00e63876(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e63881  Unwind@00e63881

void Unwind_00e63881(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e6388c  Unwind@00e6388c

void Unwind_00e6388c(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e63897  Unwind@00e63897

void Unwind_00e63897(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e638c0  Unwind@00e638c0

void Unwind_00e638c0(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e638cb  Unwind@00e638cb

void Unwind_00e638cb(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e638d6  Unwind@00e638d6

void Unwind_00e638d6(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e638e1  Unwind@00e638e1

void Unwind_00e638e1(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e638ec  Unwind@00e638ec

void Unwind_00e638ec(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e638f7  Unwind@00e638f7

void Unwind_00e638f7(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e63920  Unwind@00e63920

void Unwind_00e63920(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e63923. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e63950  Unwind@00e63950

void Unwind_00e63950(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e63958  Unwind@00e63958

void Unwind_00e63958(void)

{
  Vector_ClearAndFreeB();
  return;
}



// 00e63963  Unwind@00e63963

void Unwind_00e63963(void)

{
  Mem_FreeIfSet();
  return;
}



// 00e63990  Unwind@00e63990

void Unwind_00e63990(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e639e0  Unwind@00e639e0

void Unwind_00e639e0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e639eb  Unwind@00e639eb

void Unwind_00e639eb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e63a20  Unwind@00e63a20

void Unwind_00e63a20(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e63a50  Unwind@00e63a50

void Unwind_00e63a50(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6628));
  return;
}



// 00e63a5b  Unwind@00e63a5b

void Unwind_00e63a5b(void)

{
  StrBuf_Release();
  return;
}



// 00e63aa0  Unwind@00e63aa0

void Unwind_00e63aa0(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0xcc40));
  return;
}



// 00e63aab  Unwind@00e63aab

void Unwind_00e63aab(void)

{
  int unaff_EBP;
  
  IO::Stream::ctor_dtor((Stream *)(unaff_EBP + -0xcc78));
  return;
}



// 00e63ab6  Unwind@00e63ab6

void Unwind_00e63ab6(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6628));
  return;
}



// 00e63ac1  Unwind@00e63ac1

void Unwind_00e63ac1(void)

{
  int unaff_EBP;
  
  IO::Stream::ctor_dtor((Stream *)(unaff_EBP + -0xccb0));
  return;
}



// 00e63b00  Unwind@00e63b00

void Unwind_00e63b00(void)

{
  RefTable_ReleaseThis();
  return;
}



// 00e63b30  Unwind@00e63b30

void Unwind_00e63b30(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e63b33. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e63b60  Unwind@00e63b60

void Unwind_00e63b60(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e63b63. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e63b90  Unwind@00e63b90

void Unwind_00e63b90(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + 4));
  return;
}



// 00e63bc0  Unwind@00e63bc0

void Unwind_00e63bc0(void)

{
  Ref_ReleaseString();
  return;
}



// 00e63bf0  Unwind@00e63bf0

void Unwind_00e63bf0(void)

{
  StrBuf_Release();
  return;
}



// 00e63c20  Unwind@00e63c20

void Unwind_00e63c20(void)

{
  int unaff_EBP;
  
  gaia::gaiaCinema::ctor_dtor(*(gaiaCinema **)(unaff_EBP + -0x10));
  return;
}



// 00e63c28  Unwind@00e63c28

void Unwind_00e63c28(void)

{
  List_DestroyHead();
  return;
}



// 00e63c50  Unwind@00e63c50

void Unwind_00e63c50(void)

{
  int unaff_EBP;
  
  gaia::gaiaCinema::ctor_dtor(*(gaiaCinema **)(unaff_EBP + -0x30));
  return;
}



// 00e63c58  Unwind@00e63c58

void Unwind_00e63c58(void)

{
  List_DestroyHead();
  return;
}



// 00e63c63  Unwind@00e63c63

void Unwind_00e63c63(void)

{
  Pair_ResetAndRelease();
  return;
}



// 00e63c71  Unwind@00e63c71

void Unwind_00e63c71(void)

{
  TableRef_ReleaseEntry();
  return;
}



// 00e63c7f  Unwind@00e63c7f

void Unwind_00e63c7f(void)

{
  TableRef_ReleaseEntry();
  return;
}



// 00e63cb0  Unwind@00e63cb0

void Unwind_00e63cb0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e63cbb  Unwind@00e63cbb

void Unwind_00e63cbb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e63cf0  Unwind@00e63cf0

void Unwind_00e63cf0(void)

{
  TableRef_ReleaseEntry();
  return;
}



// 00e63cf8  Unwind@00e63cf8

void Unwind_00e63cf8(void)

{
  TableRef_ReleaseEntry();
  return;
}



// 00e63d20  Unwind@00e63d20

void Unwind_00e63d20(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e63d28  Unwind@00e63d28

void Unwind_00e63d28(void)

{
  Vector24_Destroy();
  return;
}



// 00e63d33  Unwind@00e63d33

void Unwind_00e63d33(void)

{
  Dtor_FreeMember8();
  return;
}



// 00e63d3e  Unwind@00e63d3e

void Unwind_00e63d3e(void)

{
  TableRef_ReleaseEntry();
  return;
}



// 00e63d49  Unwind@00e63d49

void Unwind_00e63d49(void)

{
  TableRef_ReleaseEntry();
  return;
}



// 00e63d70  Unwind@00e63d70

void Unwind_00e63d70(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6628));
  return;
}



// 00e63d7b  Unwind@00e63d7b

void Unwind_00e63d7b(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x6640));
  return;
}



// 00e63d89  Unwind@00e63d89

void Unwind_00e63d89(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x6634));
  return;
}



// 00e63dd0  Unwind@00e63dd0

void Unwind_00e63dd0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e63ddb  Unwind@00e63ddb

void Unwind_00e63ddb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e63e10  Unwind@00e63e10

void Unwind_00e63e10(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e63e1b  Unwind@00e63e1b

void Unwind_00e63e1b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e63e50  Unwind@00e63e50

void Unwind_00e63e50(void)

{
  int unaff_EBP;
  
  sr::srMission::ctor_dtor(*(srMission **)(unaff_EBP + -0x10));
  return;
}



// 00e63e80  Unwind@00e63e80

void Unwind_00e63e80(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -100));
  return;
}



// 00e63eb0  Unwind@00e63eb0

void Unwind_00e63eb0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x7c));
  return;
}



// 00e63ebb  Unwind@00e63ebb

void Unwind_00e63ebb(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x7c));
  return;
}



// 00e63ef0  Unwind@00e63ef0

void Unwind_00e63ef0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x7c));
  return;
}



// 00e63efb  Unwind@00e63efb

void Unwind_00e63efb(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x7c));
  return;
}



// 00e63f30  Unwind@00e63f30

void Unwind_00e63f30(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e63f3b  Unwind@00e63f3b

void Unwind_00e63f3b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e63f70  Unwind@00e63f70

void Unwind_00e63f70(void)

{
  int unaff_EBP;
  
  sr::srMission::ctor_dtor(*(srMission **)(unaff_EBP + -0x10));
  return;
}



// 00e63fa0  Unwind@00e63fa0

void Unwind_00e63fa0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x44));
  return;
}



// 00e63fd0  Unwind@00e63fd0

void Unwind_00e63fd0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x48));
  return;
}



// 00e64000  Unwind@00e64000

void Unwind_00e64000(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x48));
  return;
}



// 00e64030  Unwind@00e64030

void Unwind_00e64030(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6403b  Unwind@00e6403b

void Unwind_00e6403b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e64070  Unwind@00e64070

void Unwind_00e64070(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e64073. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e640a0  Unwind@00e640a0

void Unwind_00e640a0(void)

{
  int unaff_EBP;
  
  gaia::CSoundArea::ctor_dtor(*(CSoundArea **)(unaff_EBP + -0x10));
  return;
}



// 00e640a8  Unwind@00e640a8

void Unwind_00e640a8(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e640b6  Unwind@00e640b6

void Unwind_00e640b6(void)

{
  Member_FreeIfSet_004dc090();
  return;
}



// 00e640c4  Unwind@00e640c4

void Unwind_00e640c4(void)

{
  Array_FreeAndReset();
  return;
}



// 00e640f0  Unwind@00e640f0

void Unwind_00e640f0(void)

{
  int unaff_EBP;
  
  gaia::CSoundArea::ctor_dtor(*(CSoundArea **)(unaff_EBP + -0x10));
  return;
}



// 00e640f8  Unwind@00e640f8

void Unwind_00e640f8(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e64106  Unwind@00e64106

void Unwind_00e64106(void)

{
  Member_FreeIfSet_004dc090();
  return;
}



// 00e64170  Unwind@00e64170

void Unwind_00e64170(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6417b  Unwind@00e6417b

void Unwind_00e6417b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e641b0  Unwind@00e641b0

void Unwind_00e641b0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + 4));
  return;
}



// 00e641e0  Unwind@00e641e0

void Unwind_00e641e0(void)

{
  DAT_01959e30 = DAT_01959e30 & 0xfffffffe;
  return;
}



// 00e64210  Unwind@00e64210

void Unwind_00e64210(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6421b  Unwind@00e6421b

void Unwind_00e6421b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e64250  Unwind@00e64250

void Unwind_00e64250(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6425b  Unwind@00e6425b

void Unwind_00e6425b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e64290  Unwind@00e64290

void Unwind_00e64290(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e642c0  Unwind@00e642c0

void Unwind_00e642c0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e642c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e642f0  Unwind@00e642f0

void Unwind_00e642f0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e642f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e64320  Unwind@00e64320

void Unwind_00e64320(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e64323. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e64350  Unwind@00e64350

void Unwind_00e64350(void)

{
  StrBuf_Release();
  return;
}



// 00e64358  Unwind@00e64358

void Unwind_00e64358(void)

{
  StrBuf_Release();
  return;
}



// 00e64360  Unwind@00e64360

void Unwind_00e64360(void)

{
  StrBuf_Release();
  return;
}



// 00e64368  Unwind@00e64368

void Unwind_00e64368(void)

{
  StrBuf_Release();
  return;
}



// 00e64370  Unwind@00e64370

void Unwind_00e64370(void)

{
  StrBuf_Release();
  return;
}



// 00e64378  Unwind@00e64378

void Unwind_00e64378(void)

{
  StrBuf_Release();
  return;
}



// 00e643c0  Unwind@00e643c0

void Unwind_00e643c0(void)

{
  int unaff_EBP;
  
  Stub_NoopB(*(undefined4 *)(unaff_EBP + -0x10),*(undefined4 *)(unaff_EBP + 4));
  return;
}



// 00e64410  Unwind@00e64410

void Unwind_00e64410(void)

{
  Buffer_Reset();
  return;
}



// 00e64418  Unwind@00e64418

void Unwind_00e64418(void)

{
  int unaff_EBP;
  
  Stub_NoopB(*(undefined4 *)(unaff_EBP + -0x18),*(undefined4 *)(unaff_EBP + 8));
  return;
}



// 00e64450  Unwind@00e64450

void Unwind_00e64450(void)

{
  int unaff_EBP;
  
  Stub_NoopB(*(undefined4 *)(unaff_EBP + -0x18),*(undefined4 *)(unaff_EBP + 0xc));
  return;
}



// 00e64480  Unwind@00e64480

void Unwind_00e64480(void)

{
  Buffer_Reset();
  return;
}



// 00e644b0  Unwind@00e644b0

void Unwind_00e644b0(void)

{
  Buffer_Reset();
  return;
}



// 00e644e0  Unwind@00e644e0

void Unwind_00e644e0(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e644e8  Unwind@00e644e8

void Unwind_00e644e8(void)

{
  Class_ResetBuffer4();
  return;
}



// 00e644f3  Unwind@00e644f3

void Unwind_00e644f3(void)

{
  Class_FreeField8();
  return;
}



// 00e644fe  Unwind@00e644fe

void Unwind_00e644fe(void)

{
  Buf_FreeAndResetB();
  return;
}



// 00e64509  Unwind@00e64509

void Unwind_00e64509(void)

{
  Buf_FreeAndResetB();
  return;
}



// 00e64517  Unwind@00e64517

void Unwind_00e64517(void)

{
  Vec_DestroyWithCallback();
  return;
}



// 00e64540  Unwind@00e64540

void Unwind_00e64540(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6454b  Unwind@00e6454b

void Unwind_00e6454b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e64580  Unwind@00e64580

void Unwind_00e64580(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e64588  Unwind@00e64588

void Unwind_00e64588(void)

{
  StrBuf_Release();
  return;
}



// 00e645b0  Unwind@00e645b0

void Unwind_00e645b0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e645bb  Unwind@00e645bb

void Unwind_00e645bb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e645f0  Unwind@00e645f0

void Unwind_00e645f0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e645fb  Unwind@00e645fb

void Unwind_00e645fb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e64630  Unwind@00e64630

void Unwind_00e64630(void)

{
  int unaff_EBP;
  
  Elemental::Camera::ctor_dtor(*(Camera **)(unaff_EBP + -0x10));
  return;
}



// 00e64660  Unwind@00e64660

void Unwind_00e64660(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6466b  Unwind@00e6466b

void Unwind_00e6466b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e646a0  Unwind@00e646a0

void Unwind_00e646a0(void)

{
  TableRef_ReleaseEntry();
  return;
}



// 00e646d0  Unwind@00e646d0

void Unwind_00e646d0(void)

{
  Obj_ReleaseChildAndDestroy();
  return;
}



// 00e64700  Unwind@00e64700

void Unwind_00e64700(void)

{
  int unaff_EBP;
  
  Anim::BlenderNodeBase::ctor_dtor(*(BlenderNodeBase **)(unaff_EBP + -0x10));
  return;
}



// 00e64730  Unwind@00e64730

void Unwind_00e64730(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e64760  Unwind@00e64760

void Unwind_00e64760(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6476b  Unwind@00e6476b

void Unwind_00e6476b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e647a0  Unwind@00e647a0

void Unwind_00e647a0(void)

{
  Stub_NoOp_4b8530();
  return;
}



// 00e647d0  Unwind@00e647d0

void Unwind_00e647d0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e64800  Unwind@00e64800

void Unwind_00e64800(void)

{
  int unaff_EBP;
  
  Anim::BlenderNodeBase::ctor_dtor(*(BlenderNodeBase **)(unaff_EBP + -0x10));
  return;
}



// 00e64830  Unwind@00e64830

void Unwind_00e64830(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6483b  Unwind@00e6483b

void Unwind_00e6483b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e64870  Unwind@00e64870

void Unwind_00e64870(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e648a0  Unwind@00e648a0

void Unwind_00e648a0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e648ab  Unwind@00e648ab

void Unwind_00e648ab(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e648e0  Unwind@00e648e0

void Unwind_00e648e0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e64910  Unwind@00e64910

void Unwind_00e64910(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x14));
  return;
}



// 00e64940  Unwind@00e64940

void Unwind_00e64940(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x18));
  return;
}



// 00e64970  Unwind@00e64970

void Unwind_00e64970(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e649b0  Unwind@00e649b0

void Unwind_00e649b0(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e649f0  Unwind@00e649f0

void Unwind_00e649f0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e649fb  Unwind@00e649fb

void Unwind_00e649fb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e64a30  Unwind@00e64a30

void Unwind_00e64a30(void)

{
  int unaff_EBP;
  
  Anim::AnimStateEngine::ctor_dtor(*(AnimStateEngine **)(unaff_EBP + -0x10));
  return;
}



// 00e64a38  Unwind@00e64a38

void Unwind_00e64a38(void)

{
  Wrap_FreeMemberPtr();
  return;
}



// 00e64a70  Unwind@00e64a70

void Unwind_00e64a70(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e64aa0  Unwind@00e64aa0

void Unwind_00e64aa0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e64aab  Unwind@00e64aab

void Unwind_00e64aab(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e64ae0  Unwind@00e64ae0

void Unwind_00e64ae0(void)

{
  Wrap_FreeMemberPtr();
  return;
}



// 00e64b10  Unwind@00e64b10

void Unwind_00e64b10(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e64b1b  Unwind@00e64b1b

void Unwind_00e64b1b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e64b50  Unwind@00e64b50

void Unwind_00e64b50(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e64b80  Unwind@00e64b80

void Unwind_00e64b80(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e64bb0  Unwind@00e64bb0

void Unwind_00e64bb0(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e64bf0  Unwind@00e64bf0

void Unwind_00e64bf0(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e64c30  Unwind@00e64c30

void Unwind_00e64c30(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e64c3b  Unwind@00e64c3b

void Unwind_00e64c3b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e64c70  Unwind@00e64c70

void Unwind_00e64c70(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e64c7b  Unwind@00e64c7b

void Unwind_00e64c7b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e64cb0  Unwind@00e64cb0

void Unwind_00e64cb0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e64cb3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e64ce0  Unwind@00e64ce0

void Unwind_00e64ce0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e64ceb  Unwind@00e64ceb

void Unwind_00e64ceb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e64d20  Unwind@00e64d20

void Unwind_00e64d20(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e64d50  Unwind@00e64d50

void Unwind_00e64d50(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e64d5b  Unwind@00e64d5b

void Unwind_00e64d5b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e64db0  Unwind@00e64db0

void Unwind_00e64db0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e64de0  Unwind@00e64de0

void Unwind_00e64de0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e64deb  Unwind@00e64deb

void Unwind_00e64deb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e64e20  Unwind@00e64e20

void Unwind_00e64e20(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e64e60  Unwind@00e64e60

void Unwind_00e64e60(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e64ea0  Unwind@00e64ea0

void Unwind_00e64ea0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e64eab  Unwind@00e64eab

void Unwind_00e64eab(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e64ee0  Unwind@00e64ee0

void Unwind_00e64ee0(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e64ee8  Unwind@00e64ee8

void Unwind_00e64ee8(void)

{
  Class_FreeTwoMembers();
  return;
}



// 00e64ef3  Unwind@00e64ef3

void Unwind_00e64ef3(void)

{
  Class_ClearPtrArray();
  return;
}



// 00e64f20  Unwind@00e64f20

void Unwind_00e64f20(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e64f2b  Unwind@00e64f2b

void Unwind_00e64f2b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e64f60  Unwind@00e64f60

void Unwind_00e64f60(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e64f6b  Unwind@00e64f6b

void Unwind_00e64f6b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e64fa0  Unwind@00e64fa0

void Unwind_00e64fa0(void)

{
  Thunk_CriticalSection_ReleaseSignal();
  return;
}



// 00e64fd0  Unwind@00e64fd0

void Unwind_00e64fd0(void)

{
  int unaff_EBP;
  
  Tls_GetSlotAndCall(*(undefined4 *)(unaff_EBP + -0x3c));
  return;
}



// 00e65000  Unwind@00e65000

void Unwind_00e65000(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0xac));
  return;
}



// 00e65030  Unwind@00e65030

void Unwind_00e65030(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e65033. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e65060  Unwind@00e65060

void Unwind_00e65060(void)

{
  int unaff_EBP;
  
  Havok::CharacterPhantomGlue::ctor_dtor(*(CharacterPhantomGlue **)(unaff_EBP + -0x10));
  return;
}



// 00e65090  Unwind@00e65090

void Unwind_00e65090(void)

{
  int unaff_EBP;
  
  Havok::CharacterPhantomGlue::ctor_dtor(*(CharacterPhantomGlue **)(unaff_EBP + -0x10));
  return;
}



// 00e65098  Unwind@00e65098

void Unwind_00e65098(void)

{
  Dtor_FreeOwnedBuffer();
  return;
}



// 00e650d0  Unwind@00e650d0

void Unwind_00e650d0(void)

{
  Thunk_CriticalSection_ReleaseSignal();
  return;
}



// 00e650db  Unwind@00e650db

void Unwind_00e650db(void)

{
  hkCdPointCollector::ctor_dtor();
  return;
}



// 00e650e6  Unwind@00e650e6

void Unwind_00e650e6(void)

{
  hkAllCdPointCollector_Dtor();
  return;
}



// 00e65120  Unwind@00e65120

void Unwind_00e65120(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x28));
  return;
}



// 00e6512b  Unwind@00e6512b

void Unwind_00e6512b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x2c) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x2c) = *(uint *)(unaff_EBP + -0x2c) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e65160  Unwind@00e65160

void Unwind_00e65160(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6516b  Unwind@00e6516b

void Unwind_00e6516b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e651a0  Unwind@00e651a0

void Unwind_00e651a0(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e651a8  Unwind@00e651a8

void Unwind_00e651a8(void)

{
  Obj_FreeOwnedPtr();
  return;
}



// 00e651d0  Unwind@00e651d0

void Unwind_00e651d0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e651db  Unwind@00e651db

void Unwind_00e651db(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e65210  Unwind@00e65210

void Unwind_00e65210(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6521b  Unwind@00e6521b

void Unwind_00e6521b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e65250  Unwind@00e65250

void Unwind_00e65250(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6525b  Unwind@00e6525b

void Unwind_00e6525b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e65290  Unwind@00e65290

void Unwind_00e65290(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + 8));
  return;
}



// 00e6529b  Unwind@00e6529b

void Unwind_00e6529b(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + 8));
  return;
}



// 00e652d0  Unwind@00e652d0

void Unwind_00e652d0(void)

{
  Thunk_CriticalSection_ReleaseSignal();
  return;
}



// 00e65300  Unwind@00e65300

void Unwind_00e65300(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x10));
  return;
}



// 00e65330  Unwind@00e65330

void Unwind_00e65330(void)

{
  int unaff_EBP;
  
  sr::Object::ctor_dtor(*(Object **)(unaff_EBP + -0x10));
  return;
}



// 00e65338  Unwind@00e65338

void Unwind_00e65338(void)

{
  Class_ResetAndDetach();
  return;
}



// 00e65370  Unwind@00e65370

void Unwind_00e65370(void)

{
  DAT_01959f1c = DAT_01959f1c & 0xfffffffe;
  return;
}



// 00e6537e  Unwind@00e6537e

void Unwind_00e6537e(void)

{
  DAT_01959f1c = DAT_01959f1c & 0xfffffffd;
  return;
}



// 00e6538c  Unwind@00e6538c

void Unwind_00e6538c(void)

{
  int unaff_EBP;
  
  Havok::BaseRayCaster::ctor_dtor((BaseRayCaster *)(unaff_EBP + -0xe0));
  return;
}



// 00e65397  Unwind@00e65397

void Unwind_00e65397(void)

{
  int unaff_EBP;
  
  Havok::BaseRayCaster::ctor_dtor((BaseRayCaster *)(unaff_EBP + -0x1e0));
  return;
}



// 00e653a2  Unwind@00e653a2

void Unwind_00e653a2(void)

{
  DAT_01959f1c = DAT_01959f1c & 0xfffffffb;
  return;
}



// 00e653b0  Unwind@00e653b0

void Unwind_00e653b0(void)

{
  DAT_01959f1c = DAT_01959f1c & 0xfffffff7;
  return;
}



// 00e653be  Unwind@00e653be

void Unwind_00e653be(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -1000));
  return;
}



// 00e653cc  Unwind@00e653cc

void Unwind_00e653cc(void)

{
  DAT_01959f1c = DAT_01959f1c & 0xffffffef;
  return;
}



// 00e653da  Unwind@00e653da

void Unwind_00e653da(void)

{
  DAT_01959f1c = DAT_01959f1c & 0xffffffdf;
  return;
}



// 00e653e8  Unwind@00e653e8

void Unwind_00e653e8(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x438));
  return;
}



// 00e653f6  Unwind@00e653f6

void Unwind_00e653f6(void)

{
  DAT_01959f1c = DAT_01959f1c & 0xffffffbf;
  return;
}



// 00e65430  Unwind@00e65430

void Unwind_00e65430(void)

{
  int unaff_EBP;
  
  Havok::BaseRayCaster::ctor_dtor((BaseRayCaster *)(unaff_EBP + -0x140));
  return;
}



// 00e65460  Unwind@00e65460

void Unwind_00e65460(void)

{
  int unaff_EBP;
  
  sr::Object::ctor_dtor(*(Object **)(unaff_EBP + -0x10));
  return;
}



// 00e65468  Unwind@00e65468

void Unwind_00e65468(void)

{
  Class_ResetAndDetach();
  return;
}



// 00e654a0  Unwind@00e654a0

void Unwind_00e654a0(void)

{
  w_InterlockedExchangeAdd();
  return;
}



// 00e654ab  Unwind@00e654ab

void Unwind_00e654ab(void)

{
  Thunk_CriticalSection_ReleaseSignal();
  return;
}



// 00e654e0  Unwind@00e654e0

void Unwind_00e654e0(void)

{
  w_InterlockedExchangeAdd();
  return;
}



// 00e65510  Unwind@00e65510

void Unwind_00e65510(void)

{
  Thunk_CriticalSection_ReleaseSignal();
  return;
}


