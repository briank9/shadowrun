// Ghidra decompile of Shadowrun.exe - chunk 81

// 00e65540  Unwind@00e65540

void Unwind_00e65540(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6554b  Unwind@00e6554b

void Unwind_00e6554b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e65580  Unwind@00e65580

void Unwind_00e65580(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6558b  Unwind@00e6558b

void Unwind_00e6558b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e655c0  Unwind@00e655c0

void Unwind_00e655c0(void)

{
  TableRef_ReleaseEntry();
  return;
}



// 00e655cb  Unwind@00e655cb

void Unwind_00e655cb(void)

{
  Class_FreeOwnedPtrs();
  return;
}



// 00e65600  Unwind@00e65600

void Unwind_00e65600(void)

{
  int unaff_EBP;
  
  sr::srAggregatePrimitive::ctor_dtor(*(srAggregatePrimitive **)(unaff_EBP + -0x10));
  return;
}



// 00e65630  Unwind@00e65630

void Unwind_00e65630(void)

{
  TableRef_ReleaseEntry();
  return;
}



// 00e6563b  Unwind@00e6563b

void Unwind_00e6563b(void)

{
  Thunk_TableRefRelease();
  return;
}



// 00e65670  Unwind@00e65670

void Unwind_00e65670(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6567b  Unwind@00e6567b

void Unwind_00e6567b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e656b0  Unwind@00e656b0

void Unwind_00e656b0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e656bb  Unwind@00e656bb

void Unwind_00e656bb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e656f0  Unwind@00e656f0

void Unwind_00e656f0(void)

{
  Class_ShutdownAndCleanup();
  return;
}



// 00e65720  Unwind@00e65720

void Unwind_00e65720(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6572b  Unwind@00e6572b

void Unwind_00e6572b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e65760  Unwind@00e65760

void Unwind_00e65760(void)

{
  TableRef_ReleaseEntry();
  return;
}



// 00e6576b  Unwind@00e6576b

void Unwind_00e6576b(void)

{
  Thunk_TableRefRelease();
  return;
}



// 00e65776  Unwind@00e65776

void Unwind_00e65776(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6630));
  return;
}



// 00e65781  Unwind@00e65781

void Unwind_00e65781(void)

{
  TableRef_ReleaseEntry();
  return;
}



// 00e657c0  Unwind@00e657c0

void Unwind_00e657c0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e657c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e657f0  Unwind@00e657f0

void Unwind_00e657f0(void)

{
  StrBuf_Release();
  return;
}



// 00e65820  Unwind@00e65820

void Unwind_00e65820(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e65850  Unwind@00e65850

void Unwind_00e65850(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x54));
  return;
}



// 00e6585b  Unwind@00e6585b

void Unwind_00e6585b(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x54));
  return;
}



// 00e65890  Unwind@00e65890

void Unwind_00e65890(void)

{
  int unaff_EBP;
  
  Havok::BaseRayCaster::ctor_dtor((BaseRayCaster *)(unaff_EBP + -0xe0));
  return;
}



// 00e6589b  Unwind@00e6589b

void Unwind_00e6589b(void)

{
  w_InterlockedExchangeAdd();
  return;
}



// 00e658d0  Unwind@00e658d0

void Unwind_00e658d0(void)

{
  Thunk_CriticalSection_ReleaseSignal();
  return;
}



// 00e658d8  Unwind@00e658d8

void Unwind_00e658d8(void)

{
  Thunk_CriticalSection_ReleaseSignal();
  return;
}



// 00e65900  Unwind@00e65900

void Unwind_00e65900(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e65930  Unwind@00e65930

void Unwind_00e65930(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e6593b  Unwind@00e6593b

void Unwind_00e6593b(void)

{
  StrBuf_Release();
  return;
}



// 00e65946  Unwind@00e65946

void Unwind_00e65946(void)

{
  DAT_0195a0d4 = DAT_0195a0d4 & 0xfffffffe;
  return;
}



// 00e65954  Unwind@00e65954

void Unwind_00e65954(void)

{
  DAT_0195a0d4 = DAT_0195a0d4 & 0xfffffffd;
  return;
}



// 00e65962  Unwind@00e65962

void Unwind_00e65962(void)

{
  DAT_0195a0d4 = DAT_0195a0d4 & 0xfffffffb;
  return;
}



// 00e659a0  Unwind@00e659a0

void Unwind_00e659a0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e659a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e659d0  Unwind@00e659d0

void Unwind_00e659d0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x14));
  return;
}



// 00e65a00  Unwind@00e65a00

void Unwind_00e65a00(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x18));
  return;
}



// 00e65a30  Unwind@00e65a30

void Unwind_00e65a30(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e65a38  Unwind@00e65a38

void Unwind_00e65a38(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e65a40  Unwind@00e65a40

void Unwind_00e65a40(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  RefBuf_ReleaseMember();
  return;
}



// 00e65a80  Unwind@00e65a80

void Unwind_00e65a80(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x24));
  return;
}



// 00e65ab0  Unwind@00e65ab0

void Unwind_00e65ab0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x14));
  return;
}



// 00e65ae0  Unwind@00e65ae0

void Unwind_00e65ae0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x28));
  return;
}



// 00e65b10  Unwind@00e65b10

void Unwind_00e65b10(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e65b40  Unwind@00e65b40

void Unwind_00e65b40(void)

{
  Thunk_CriticalSection_ReleaseSignal();
  return;
}



// 00e65b70  Unwind@00e65b70

void Unwind_00e65b70(void)

{
  Thunk_CriticalSection_ReleaseSignal();
  return;
}



// 00e65ba0  Unwind@00e65ba0

void Unwind_00e65ba0(void)

{
  Thunk_CriticalSection_ReleaseSignal();
  return;
}



// 00e65bd0  Unwind@00e65bd0

void Unwind_00e65bd0(void)

{
  Thunk_CriticalSection_ReleaseSignal();
  return;
}



// 00e65c00  Unwind@00e65c00

void Unwind_00e65c00(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6628));
  return;
}



// 00e65c0b  Unwind@00e65c0b

void Unwind_00e65c0b(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x662c));
  return;
}



// 00e65c50  Unwind@00e65c50

void Unwind_00e65c50(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x30));
  return;
}



// 00e65ca0  Unwind@00e65ca0

void Unwind_00e65ca0(void)

{
  int unaff_EBP;
  
  IO::Stream::ctor_dtor((Stream *)(unaff_EBP + -0x44));
  return;
}



// 00e65ca8  Unwind@00e65ca8

void Unwind_00e65ca8(void)

{
  Vector24_Destroy();
  return;
}



// 00e65cd0  Unwind@00e65cd0

void Unwind_00e65cd0(void)

{
  Vector24_Destroy();
  return;
}



// 00e65d00  Unwind@00e65d00

void Unwind_00e65d00(void)

{
  int unaff_EBP;
  
  Havok::Collidable::ctor_dtor(*(Collidable **)(unaff_EBP + -0x24));
  return;
}



// 00e65d08  Unwind@00e65d08

void Unwind_00e65d08(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e65d16  Unwind@00e65d16

void Unwind_00e65d16(void)

{
  Class_ResetAndDetach();
  return;
}



// 00e65d24  Unwind@00e65d24

void Unwind_00e65d24(void)

{
  Obj_ResetAndFreeMember4();
  return;
}



// 00e65d32  Unwind@00e65d32

void Unwind_00e65d32(void)

{
  Wrap_FreeMemberPtr();
  return;
}



// 00e65d40  Unwind@00e65d40

void Unwind_00e65d40(void)

{
  Wrap_FreeMemberPtr();
  return;
}



// 00e65d4e  Unwind@00e65d4e

void Unwind_00e65d4e(void)

{
  Array_DestroyAndFree();
  return;
}



// 00e65d5c  Unwind@00e65d5c

void Unwind_00e65d5c(void)

{
  Ptr_FreeMember_2();
  return;
}



// 00e65d6a  Unwind@00e65d6a

void Unwind_00e65d6a(void)

{
  Obj_FreeOwnedBuffer();
  return;
}



// 00e65d78  Unwind@00e65d78

void Unwind_00e65d78(void)

{
  Obj_FreeOwnedBuffer();
  return;
}



// 00e65d86  Unwind@00e65d86

void Unwind_00e65d86(void)

{
  Vec_DestroyArrayB();
  return;
}



// 00e65d94  Unwind@00e65d94

void Unwind_00e65d94(void)

{
  Vector24_Destroy();
  return;
}



// 00e65da2  Unwind@00e65da2

void Unwind_00e65da2(void)

{
  Dtor_FreeMember8();
  return;
}



// 00e65db0  Unwind@00e65db0

void Unwind_00e65db0(void)

{
  Obj_FreeMemberIfSet();
  return;
}



// 00e65dbe  Unwind@00e65dbe

void Unwind_00e65dbe(void)

{
  Obfuscated_Construct();
  return;
}



// 00e65dcc  Unwind@00e65dcc

void Unwind_00e65dcc(void)

{
  Obfuscated_Construct();
  return;
}



// 00e65dda  Unwind@00e65dda

void Unwind_00e65dda(void)

{
  Container_ClearAndFree();
  return;
}



// 00e65de8  Unwind@00e65de8

void Unwind_00e65de8(void)

{
  Class_ResetAndDetach();
  return;
}



// 00e65df6  Unwind@00e65df6

void Unwind_00e65df6(void)

{
  StrBuf_Release();
  return;
}



// 00e65e04  Unwind@00e65e04

void Unwind_00e65e04(void)

{
  StrBuf_Release();
  return;
}



// 00e65e12  Unwind@00e65e12

void Unwind_00e65e12(void)

{
  int unaff_EBP;
  
  Generic::Obfuscated::ctor_dtor(*(Obfuscated **)(unaff_EBP + -0x20));
  return;
}



// 00e65e1a  Unwind@00e65e1a

void Unwind_00e65e1a(void)

{
  int unaff_EBP;
  
  Generic::Obfuscated::ctor_dtor(*(Obfuscated **)(unaff_EBP + -0x20));
  return;
}



// 00e65e40  Unwind@00e65e40

void Unwind_00e65e40(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0xd0));
  return;
}



// 00e65e70  Unwind@00e65e70

void Unwind_00e65e70(void)

{
  int unaff_EBP;
  
  Havok::Collidable::ctor_dtor(*(Collidable **)(unaff_EBP + -0x14));
  return;
}



// 00e65e78  Unwind@00e65e78

void Unwind_00e65e78(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e65e86  Unwind@00e65e86

void Unwind_00e65e86(void)

{
  Class_ResetAndDetach();
  return;
}



// 00e65e94  Unwind@00e65e94

void Unwind_00e65e94(void)

{
  Obj_ResetAndFreeMember4();
  return;
}



// 00e65ea2  Unwind@00e65ea2

void Unwind_00e65ea2(void)

{
  Wrap_FreeMemberPtr();
  return;
}



// 00e65eb0  Unwind@00e65eb0

void Unwind_00e65eb0(void)

{
  Wrap_FreeMemberPtr();
  return;
}



// 00e65ebe  Unwind@00e65ebe

void Unwind_00e65ebe(void)

{
  Array_DestroyAndFree();
  return;
}



// 00e65ecc  Unwind@00e65ecc

void Unwind_00e65ecc(void)

{
  Ptr_FreeMember_2();
  return;
}



// 00e65eda  Unwind@00e65eda

void Unwind_00e65eda(void)

{
  Obj_FreeOwnedBuffer();
  return;
}



// 00e65ee8  Unwind@00e65ee8

void Unwind_00e65ee8(void)

{
  Obj_FreeOwnedBuffer();
  return;
}



// 00e65ef6  Unwind@00e65ef6

void Unwind_00e65ef6(void)

{
  Vec_DestroyArrayB();
  return;
}



// 00e65f04  Unwind@00e65f04

void Unwind_00e65f04(void)

{
  Vector24_Destroy();
  return;
}



// 00e65f12  Unwind@00e65f12

void Unwind_00e65f12(void)

{
  Dtor_FreeMember8();
  return;
}



// 00e65f20  Unwind@00e65f20

void Unwind_00e65f20(void)

{
  Obj_FreeMemberIfSet();
  return;
}



// 00e65f2e  Unwind@00e65f2e

void Unwind_00e65f2e(void)

{
  Obfuscated_Construct();
  return;
}



// 00e65f3c  Unwind@00e65f3c

void Unwind_00e65f3c(void)

{
  Obfuscated_Construct();
  return;
}



// 00e65f4a  Unwind@00e65f4a

void Unwind_00e65f4a(void)

{
  Container_ClearAndFree();
  return;
}



// 00e65f58  Unwind@00e65f58

void Unwind_00e65f58(void)

{
  Class_ResetAndDetach();
  return;
}



// 00e65f66  Unwind@00e65f66

void Unwind_00e65f66(void)

{
  StrBuf_Release();
  return;
}



// 00e65f74  Unwind@00e65f74

void Unwind_00e65f74(void)

{
  StrBuf_Release();
  return;
}



// 00e65fa0  Unwind@00e65fa0

void Unwind_00e65fa0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e65fab  Unwind@00e65fab

void Unwind_00e65fab(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e65fe0  Unwind@00e65fe0

void Unwind_00e65fe0(void)

{
  Container_ClearAndFree();
  return;
}



// 00e65feb  Unwind@00e65feb

void Unwind_00e65feb(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_((void *)(unaff_EBP + -0x144),0xc,0x1a,Container_ClearAndFree);
  return;
}



// 00e66030  Unwind@00e66030

void Unwind_00e66030(void)

{
  hkRayHitCollector::ctor_dtor();
  return;
}



// 00e66060  Unwind@00e66060

void Unwind_00e66060(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6606b  Unwind@00e6606b

void Unwind_00e6606b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e660a0  Unwind@00e660a0

void Unwind_00e660a0(void)

{
  TableRef_ReleaseEntry();
  return;
}



// 00e660a8  Unwind@00e660a8

void Unwind_00e660a8(void)

{
  TableRef_ReleaseEntry();
  return;
}



// 00e660d0  Unwind@00e660d0

void Unwind_00e660d0(void)

{
  Class_FreeOwnedPtrs();
  return;
}



// 00e66100  Unwind@00e66100

void Unwind_00e66100(void)

{
  Thunk_CriticalSection_ReleaseSignal();
  return;
}



// 00e66108  Unwind@00e66108

void Unwind_00e66108(void)

{
  Thunk_CriticalSection_ReleaseSignal();
  return;
}



// 00e66110  Unwind@00e66110

void Unwind_00e66110(void)

{
  Thunk_CriticalSection_ReleaseSignal();
  return;
}



// 00e66140  Unwind@00e66140

void Unwind_00e66140(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6614b  Unwind@00e6614b

void Unwind_00e6614b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e66180  Unwind@00e66180

void Unwind_00e66180(void)

{
  int unaff_EBP;
  
  Tls_DispatchStatus(*(undefined4 *)(unaff_EBP + -0xf8));
  return;
}



// 00e6618e  Unwind@00e6618e

void Unwind_00e6618e(void)

{
  int unaff_EBP;
  
  Tls_DispatchStatus(*(undefined4 *)(unaff_EBP + -0xf8));
  return;
}



// 00e6619c  Unwind@00e6619c

void Unwind_00e6619c(void)

{
  int unaff_EBP;
  
  Tls_DispatchStatus(*(undefined4 *)(unaff_EBP + -0xf8));
  return;
}



// 00e661d0  Unwind@00e661d0

void Unwind_00e661d0(void)

{
  Thunk_CriticalSection_ReleaseSignal();
  return;
}



// 00e66200  Unwind@00e66200

void Unwind_00e66200(void)

{
  int unaff_EBP;
  
  Adept::Component::ctor_dtor(*(Component **)(unaff_EBP + -0x18));
  return;
}



// 00e66230  Unwind@00e66230

void Unwind_00e66230(void)

{
  int unaff_EBP;
  
  IO::DynamicStream::ctor_dtor((DynamicStream *)(unaff_EBP + -100));
  return;
}



// 00e66260  Unwind@00e66260

void Unwind_00e66260(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6626b  Unwind@00e6626b

void Unwind_00e6626b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e662a0  Unwind@00e662a0

void Unwind_00e662a0(void)

{
  Class_ClearTwoArraysRelease();
  return;
}



// 00e662a8  Unwind@00e662a8

void Unwind_00e662a8(void)

{
  Obj_DeletePtrField();
  return;
}



// 00e662b3  Unwind@00e662b3

void Unwind_00e662b3(void)

{
  Vec_FreeBufferC();
  return;
}



// 00e662e0  Unwind@00e662e0

void Unwind_00e662e0(void)

{
  Thunk_CriticalSection_ReleaseSignal();
  return;
}



// 00e66310  Unwind@00e66310

void Unwind_00e66310(void)

{
  w_InterlockedExchangeAdd();
  return;
}



// 00e6631b  Unwind@00e6631b

void Unwind_00e6631b(void)

{
  Havok::BaseGroupRayCaster::ctor_dtor();
  return;
}



// 00e66326  Unwind@00e66326

void Unwind_00e66326(void)

{
  w_InterlockedExchangeAdd();
  return;
}



// 00e66331  Unwind@00e66331

void Unwind_00e66331(void)

{
  Havok::BaseGroupRayCaster::ctor_dtor();
  return;
}



// 00e66360  Unwind@00e66360

void Unwind_00e66360(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6636b  Unwind@00e6636b

void Unwind_00e6636b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e663a0  Unwind@00e663a0

void Unwind_00e663a0(void)

{
  int unaff_EBP;
  
  Tls_GetSlotAndCall(*(undefined4 *)(unaff_EBP + -0x6804));
  return;
}



// 00e663ae  Unwind@00e663ae

void Unwind_00e663ae(void)

{
  Thunk_CriticalSection_ReleaseSignal();
  return;
}



// 00e663b9  Unwind@00e663b9

void Unwind_00e663b9(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6630));
  return;
}



// 00e663c4  Unwind@00e663c4

void Unwind_00e663c4(void)

{
  w_InterlockedExchangeAdd();
  return;
}



// 00e663cf  Unwind@00e663cf

void Unwind_00e663cf(void)

{
  Thunk_CriticalSection_ReleaseSignal();
  return;
}



// 00e66410  Unwind@00e66410

void Unwind_00e66410(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6628));
  return;
}



// 00e66450  Unwind@00e66450

void Unwind_00e66450(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6645b  Unwind@00e6645b

void Unwind_00e6645b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e66490  Unwind@00e66490

void Unwind_00e66490(void)

{
  Queue_DrainAndDestroy();
  return;
}



// 00e66498  Unwind@00e66498

void Unwind_00e66498(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e664a6  Unwind@00e664a6

void Unwind_00e664a6(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e664b4  Unwind@00e664b4

void Unwind_00e664b4(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e664e0  Unwind@00e664e0

void Unwind_00e664e0(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e66510  Unwind@00e66510

void Unwind_00e66510(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e66540  Unwind@00e66540

void Unwind_00e66540(void)

{
  Queue_DrainAndDestroy();
  return;
}



// 00e66548  Unwind@00e66548

void Unwind_00e66548(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e66556  Unwind@00e66556

void Unwind_00e66556(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e66580  Unwind@00e66580

void Unwind_00e66580(void)

{
  RefTable_ReleaseThis();
  return;
}



// 00e665b0  Unwind@00e665b0

void Unwind_00e665b0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e665bb  Unwind@00e665bb

void Unwind_00e665bb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e665f0  Unwind@00e665f0

void Unwind_00e665f0(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e665f8  Unwind@00e665f8

void Unwind_00e665f8(void)

{
  StrBuf_Release();
  return;
}



// 00e66606  Unwind@00e66606

void Unwind_00e66606(void)

{
  StrBuf_Release();
  return;
}



// 00e66630  Unwind@00e66630

void Unwind_00e66630(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e66638  Unwind@00e66638

void Unwind_00e66638(void)

{
  StrBuf_Release();
  return;
}



// 00e66646  Unwind@00e66646

void Unwind_00e66646(void)

{
  StrBuf_Release();
  return;
}



// 00e66670  Unwind@00e66670

void Unwind_00e66670(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e66673. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e666a0  Unwind@00e666a0

void Unwind_00e666a0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e666ab  Unwind@00e666ab

void Unwind_00e666ab(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e666e0  Unwind@00e666e0

void Unwind_00e666e0(void)

{
  Tls_ReleaseSlotBuffer();
  return;
}



// 00e66710  Unwind@00e66710

void Unwind_00e66710(void)

{
  Wrap_FreeMemberPtr3();
  return;
}



// 00e6671b  Unwind@00e6671b

void Unwind_00e6671b(void)

{
  Tls_ReleaseSlotBuffer();
  return;
}



// 00e66726  Unwind@00e66726

void Unwind_00e66726(void)

{
  Tls_ReleaseSlotBuffer();
  return;
}



// 00e66731  Unwind@00e66731

void Unwind_00e66731(void)

{
  Pool_FreeTlsArrays();
  return;
}



// 00e6673c  Unwind@00e6673c

void Unwind_00e6673c(void)

{
  int unaff_EBP;
  
  Tls_FreeLogEntry(*(undefined4 *)(unaff_EBP + -0x358));
  return;
}



// 00e6674a  Unwind@00e6674a

void Unwind_00e6674a(void)

{
  int unaff_EBP;
  
  Tls_GetSlotAndCall(*(undefined4 *)(unaff_EBP + -0x358));
  return;
}



// 00e66780  Unwind@00e66780

void Unwind_00e66780(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6630));
  return;
}



// 00e6678b  Unwind@00e6678b

void Unwind_00e6678b(void)

{
  int unaff_EBP;
  
  IO::Stream::ctor_dtor((Stream *)(unaff_EBP + -0x6668));
  return;
}



// 00e66796  Unwind@00e66796

void Unwind_00e66796(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6630));
  return;
}



// 00e667a1  Unwind@00e667a1

void Unwind_00e667a1(void)

{
  int unaff_EBP;
  
  IO::Stream::ctor_dtor((Stream *)(unaff_EBP + -0x6668));
  return;
}



// 00e667ac  Unwind@00e667ac

void Unwind_00e667ac(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6630));
  return;
}



// 00e667b7  Unwind@00e667b7

void Unwind_00e667b7(void)

{
  int unaff_EBP;
  
  IO::Stream::ctor_dtor((Stream *)(unaff_EBP + -0x6668));
  return;
}



// 00e667c2  Unwind@00e667c2

void Unwind_00e667c2(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6630));
  return;
}



// 00e667cd  Unwind@00e667cd

void Unwind_00e667cd(void)

{
  int unaff_EBP;
  
  IO::Stream::ctor_dtor((Stream *)(unaff_EBP + -0x6668));
  return;
}



// 00e66810  Unwind@00e66810

void Unwind_00e66810(void)

{
  int unaff_EBP;
  
  Havok::BaseRayCaster::ctor_dtor((BaseRayCaster *)(unaff_EBP + -0xe0));
  return;
}



// 00e66840  Unwind@00e66840

void Unwind_00e66840(void)

{
  Dtor_CallBaseThenFatalB();
  return;
}



// 00e66870  Unwind@00e66870

void Unwind_00e66870(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e6687b  Unwind@00e6687b

void Unwind_00e6687b(void)

{
  w_InterlockedExchangeAdd();
  return;
}



// 00e668b0  Unwind@00e668b0

void Unwind_00e668b0(void)

{
  int unaff_EBP;
  
  FPStateSaver::ctor_dtor((FPStateSaver *)(unaff_EBP + -0x18));
  return;
}



// 00e668e0  Unwind@00e668e0

void Unwind_00e668e0(void)

{
  Thunk_CriticalSection_ReleaseSignal();
  return;
}



// 00e668eb  Unwind@00e668eb

void Unwind_00e668eb(void)

{
  hkCdPointCollector::ctor_dtor();
  return;
}



// 00e66920  Unwind@00e66920

void Unwind_00e66920(void)

{
  int unaff_EBP;
  
  TlsLog_Write(*(undefined4 *)(unaff_EBP + 8));
  return;
}



// 00e66950  Unwind@00e66950

void Unwind_00e66950(void)

{
  Class_FreeOwnedPtrs();
  return;
}



// 00e66980  Unwind@00e66980

void Unwind_00e66980(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6630));
  return;
}



// 00e669c0  Unwind@00e669c0

void Unwind_00e669c0(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e669f0  Unwind@00e669f0

void Unwind_00e669f0(void)

{
  StrBuf_Release();
  return;
}



// 00e669f8  Unwind@00e669f8

void Unwind_00e669f8(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x54));
  return;
}



// 00e66a20  Unwind@00e66a20

void Unwind_00e66a20(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e66a50  Unwind@00e66a50

void Unwind_00e66a50(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e66a80  Unwind@00e66a80

void Unwind_00e66a80(void)

{
  int unaff_EBP;
  
  gaia::gaiaWorld::ctor_dtor(*(gaiaWorld **)(unaff_EBP + -0x10));
  return;
}



// 00e66ab0  Unwind@00e66ab0

void Unwind_00e66ab0(void)

{
  int unaff_EBP;
  
  gaia::gaiaWorld::ctor_dtor(*(gaiaWorld **)(unaff_EBP + -0x18));
  return;
}



// 00e66ab8  Unwind@00e66ab8

void Unwind_00e66ab8(void)

{
  Class_DestroyCriticalSection();
  return;
}



// 00e66af0  Unwind@00e66af0

void Unwind_00e66af0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e66afb  Unwind@00e66afb

void Unwind_00e66afb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e66b30  Unwind@00e66b30

void Unwind_00e66b30(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e66b38  Unwind@00e66b38

void Unwind_00e66b38(void)

{
  Ptr_FreeIfNonNull();
  return;
}



// 00e66b60  Unwind@00e66b60

void Unwind_00e66b60(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e66b6b  Unwind@00e66b6b

void Unwind_00e66b6b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e66ba0  Unwind@00e66ba0

void Unwind_00e66ba0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e66bab  Unwind@00e66bab

void Unwind_00e66bab(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e66be0  Unwind@00e66be0

void Unwind_00e66be0(void)

{
  StrBuf_Release();
  return;
}



// 00e66c10  Unwind@00e66c10

void Unwind_00e66c10(void)

{
  StrBuf_Release();
  return;
}



// 00e66c1b  Unwind@00e66c1b

void Unwind_00e66c1b(void)

{
  StrBuf_Release();
  return;
}



// 00e66c26  Unwind@00e66c26

void Unwind_00e66c26(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x88));
  return;
}



// 00e66c60  Unwind@00e66c60

void Unwind_00e66c60(void)

{
  DAT_0195a13c = DAT_0195a13c & 0xfffffffe;
  return;
}



// 00e66c6e  Unwind@00e66c6e

void Unwind_00e66c6e(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e66c79  Unwind@00e66c79

void Unwind_00e66c79(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6628));
  return;
}



// 00e66cc0  Unwind@00e66cc0

void Unwind_00e66cc0(void)

{
  int unaff_EBP;
  
  gaia::Difficulty::ctor_dtor(*(Difficulty **)(unaff_EBP + -0x10));
  return;
}



// 00e66cf0  Unwind@00e66cf0

void Unwind_00e66cf0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e66cfb  Unwind@00e66cfb

void Unwind_00e66cfb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e66d30  Unwind@00e66d30

void Unwind_00e66d30(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e66d33. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e66d60  Unwind@00e66d60

void Unwind_00e66d60(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e66d63. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e66d90  Unwind@00e66d90

void Unwind_00e66d90(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e66d93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e66dc0  Unwind@00e66dc0

void Unwind_00e66dc0(void)

{
  StrBuf_Release();
  return;
}



// 00e66df0  Unwind@00e66df0

void Unwind_00e66df0(void)

{
  StrBuf_Release();
  return;
}



// 00e66e20  Unwind@00e66e20

void Unwind_00e66e20(void)

{
  int unaff_EBP;
  
  sr::HUDElement::ctor_dtor(*(HUDElement **)(unaff_EBP + -0x10));
  return;
}



// 00e66e28  Unwind@00e66e28

void Unwind_00e66e28(void)

{
  Vector_ClearAndFreeBuffer();
  return;
}



// 00e66e60  Unwind@00e66e60

void Unwind_00e66e60(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e66e6b  Unwind@00e66e6b

void Unwind_00e66e6b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e66ea0  Unwind@00e66ea0

void Unwind_00e66ea0(void)

{
  int unaff_EBP;
  
  sr::HUDElement::ctor_dtor(*(HUDElement **)(unaff_EBP + -0x10));
  return;
}



// 00e66ea8  Unwind@00e66ea8

void Unwind_00e66ea8(void)

{
  Vector_ClearAndFreeBuffer();
  return;
}



// 00e66eb6  Unwind@00e66eb6

void Unwind_00e66eb6(void)

{
  Vec_FreeAndClearI();
  return;
}



// 00e66f00  Unwind@00e66f00

void Unwind_00e66f00(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x34));
  return;
}



// 00e66f0b  Unwind@00e66f0b

void Unwind_00e66f0b(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x38));
  return;
}



// 00e66f40  Unwind@00e66f40

void Unwind_00e66f40(void)

{
  StrBuf_Release();
  return;
}



// 00e66f70  Unwind@00e66f70

void Unwind_00e66f70(void)

{
  int unaff_EBP;
  
  sr::HUDElement::ctor_dtor(*(HUDElement **)(unaff_EBP + -0x10));
  return;
}



// 00e66f78  Unwind@00e66f78

void Unwind_00e66f78(void)

{
  StrBuf_Release();
  return;
}



// 00e66fb0  Unwind@00e66fb0

void Unwind_00e66fb0(void)

{
  int unaff_EBP;
  
  sr::HUDElement::ctor_dtor(*(HUDElement **)(unaff_EBP + -0x10));
  return;
}



// 00e66fb8  Unwind@00e66fb8

void Unwind_00e66fb8(void)

{
  StrBuf_Release();
  return;
}



// 00e66ff0  Unwind@00e66ff0

void Unwind_00e66ff0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e66ffb  Unwind@00e66ffb

void Unwind_00e66ffb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e67030  Unwind@00e67030

void Unwind_00e67030(void)

{
  int unaff_EBP;
  
  sr::HUDElement::ctor_dtor(*(HUDElement **)(unaff_EBP + -0x10));
  return;
}



// 00e67038  Unwind@00e67038

void Unwind_00e67038(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_((void *)(*(int *)(unaff_EBP + -0x10) + 0x214),4,4,StrBuf_Release);
  return;
}



// 00e67050  Unwind@00e67050

void Unwind_00e67050(void)

{
  StrBuf_Release();
  return;
}



// 00e6705e  Unwind@00e6705e

void Unwind_00e6705e(void)

{
  StrBuf_Release();
  return;
}



// 00e6706c  Unwind@00e6706c

void Unwind_00e6706c(void)

{
  StrBuf_Release();
  return;
}



// 00e670a0  Unwind@00e670a0

void Unwind_00e670a0(void)

{
  int unaff_EBP;
  
  sr::HUDElement::ctor_dtor(*(HUDElement **)(unaff_EBP + -0x10));
  return;
}



// 00e670d0  Unwind@00e670d0

void Unwind_00e670d0(void)

{
  StrBuf_Release();
  return;
}



// 00e67100  Unwind@00e67100

void Unwind_00e67100(void)

{
  StrBuf_Release();
  return;
}



// 00e67108  Unwind@00e67108

void Unwind_00e67108(void)

{
  StrBuf_Release();
  return;
}



// 00e67110  Unwind@00e67110

void Unwind_00e67110(void)

{
  StrBuf_Release();
  return;
}



// 00e67118  Unwind@00e67118

void Unwind_00e67118(void)

{
  StrBuf_Release();
  return;
}



// 00e67120  Unwind@00e67120

void Unwind_00e67120(void)

{
  StrBuf_Release();
  return;
}



// 00e67150  Unwind@00e67150

void Unwind_00e67150(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6715b  Unwind@00e6715b

void Unwind_00e6715b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e67190  Unwind@00e67190

void Unwind_00e67190(void)

{
  StrBuf_Release();
  return;
}



// 00e67198  Unwind@00e67198

void Unwind_00e67198(void)

{
  StrBuf_Release();
  return;
}



// 00e671a0  Unwind@00e671a0

void Unwind_00e671a0(void)

{
  StrBuf_Release();
  return;
}



// 00e671a8  Unwind@00e671a8

void Unwind_00e671a8(void)

{
  StrBuf_Release();
  return;
}



// 00e671b0  Unwind@00e671b0

void Unwind_00e671b0(void)

{
  StrBuf_Release();
  return;
}



// 00e671b8  Unwind@00e671b8

void Unwind_00e671b8(void)

{
  StrBuf_Release();
  return;
}



// 00e671c0  Unwind@00e671c0

void Unwind_00e671c0(void)

{
  StrBuf_Release();
  return;
}



// 00e671c8  Unwind@00e671c8

void Unwind_00e671c8(void)

{
  Vec_DestroyElements0x2c();
  return;
}



// 00e671d0  Unwind@00e671d0

void Unwind_00e671d0(void)

{
  StrRef_ReleasePair();
  return;
}



// 00e671d8  Unwind@00e671d8

void Unwind_00e671d8(void)

{
  StrBuf_Release();
  return;
}



// 00e671e0  Unwind@00e671e0

void Unwind_00e671e0(void)

{
  StrBuf_Release();
  return;
}



// 00e671e8  Unwind@00e671e8

void Unwind_00e671e8(void)

{
  StrBuf_Release();
  return;
}



// 00e67210  Unwind@00e67210

void Unwind_00e67210(void)

{
  StrBuf_Release();
  return;
}



// 00e67218  Unwind@00e67218

void Unwind_00e67218(void)

{
  StrBuf_Release();
  return;
}



// 00e67220  Unwind@00e67220

void Unwind_00e67220(void)

{
  Vec_DestroyElements0x2c();
  return;
}



// 00e67228  Unwind@00e67228

void Unwind_00e67228(void)

{
  StrRef_ReleasePair();
  return;
}



// 00e67230  Unwind@00e67230

void Unwind_00e67230(void)

{
  StrRef_ReleasePair();
  return;
}



// 00e67260  Unwind@00e67260

void Unwind_00e67260(void)

{
  StrBuf_Release();
  return;
}



// 00e67268  Unwind@00e67268

void Unwind_00e67268(void)

{
  StrBuf_Release();
  return;
}



// 00e67270  Unwind@00e67270

void Unwind_00e67270(void)

{
  Vec_DestroyElements0x2c();
  return;
}



// 00e67278  Unwind@00e67278

void Unwind_00e67278(void)

{
  StrRef_ReleasePair();
  return;
}



// 00e672b0  Unwind@00e672b0

void Unwind_00e672b0(void)

{
  StrBuf_Release();
  return;
}



// 00e672b8  Unwind@00e672b8

void Unwind_00e672b8(void)

{
  StrBuf_Release();
  return;
}



// 00e672c0  Unwind@00e672c0

void Unwind_00e672c0(void)

{
  StrBuf_Release();
  return;
}



// 00e672c8  Unwind@00e672c8

void Unwind_00e672c8(void)

{
  StrBuf_Release();
  return;
}



// 00e672d0  Unwind@00e672d0

void Unwind_00e672d0(void)

{
  StrBuf_Release();
  return;
}



// 00e672d8  Unwind@00e672d8

void Unwind_00e672d8(void)

{
  StrBuf_Release();
  return;
}



// 00e672e0  Unwind@00e672e0

void Unwind_00e672e0(void)

{
  StrBuf_Release();
  return;
}



// 00e67310  Unwind@00e67310

void Unwind_00e67310(void)

{
  int unaff_EBP;
  
  sr::HUDElement::ctor_dtor(*(HUDElement **)(unaff_EBP + -0x10));
  return;
}



// 00e67318  Unwind@00e67318

void Unwind_00e67318(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67350  Unwind@00e67350

void Unwind_00e67350(void)

{
  int unaff_EBP;
  
  sr::HUDElement::ctor_dtor(*(HUDElement **)(unaff_EBP + -0x10));
  return;
}



// 00e67380  Unwind@00e67380

void Unwind_00e67380(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6738b  Unwind@00e6738b

void Unwind_00e6738b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e673c0  Unwind@00e673c0

void Unwind_00e673c0(void)

{
  int unaff_EBP;
  
  sr::HUDElement::ctor_dtor(*(HUDElement **)(unaff_EBP + -0x10));
  return;
}



// 00e673c8  Unwind@00e673c8

void Unwind_00e673c8(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e673d6  Unwind@00e673d6

void Unwind_00e673d6(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e673e4  Unwind@00e673e4

void Unwind_00e673e4(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67410  Unwind@00e67410

void Unwind_00e67410(void)

{
  int unaff_EBP;
  
  sr::HUDElement::ctor_dtor(*(HUDElement **)(unaff_EBP + -0x10));
  return;
}



// 00e67418  Unwind@00e67418

void Unwind_00e67418(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67426  Unwind@00e67426

void Unwind_00e67426(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67450  Unwind@00e67450

void Unwind_00e67450(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6745b  Unwind@00e6745b

void Unwind_00e6745b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e67490  Unwind@00e67490

void Unwind_00e67490(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e6749b  Unwind@00e6749b

void Unwind_00e6749b(void)

{
  StrBuf_Release();
  return;
}



// 00e674d0  Unwind@00e674d0

void Unwind_00e674d0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e674db  Unwind@00e674db

void Unwind_00e674db(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e67510  Unwind@00e67510

void Unwind_00e67510(void)

{
  int unaff_EBP;
  
  Wrap_FreeParam1(*(undefined4 *)(unaff_EBP + 0xc));
  return;
}



// 00e67540  Unwind@00e67540

void Unwind_00e67540(void)

{
  int unaff_EBP;
  
  sr::HUDElement::ctor_dtor(*(HUDElement **)(unaff_EBP + -0x10));
  return;
}



// 00e67570  Unwind@00e67570

void Unwind_00e67570(void)

{
  int unaff_EBP;
  
  sr::HUDElement::ctor_dtor(*(HUDElement **)(unaff_EBP + -0x10));
  return;
}



// 00e67578  Unwind@00e67578

void Unwind_00e67578(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e675b0  Unwind@00e675b0

void Unwind_00e675b0(void)

{
  int unaff_EBP;
  
  sr::HUDElement::ctor_dtor(*(HUDElement **)(unaff_EBP + -0x10));
  return;
}



// 00e675e0  Unwind@00e675e0

void Unwind_00e675e0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e675eb  Unwind@00e675eb

void Unwind_00e675eb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e67620  Unwind@00e67620

void Unwind_00e67620(void)

{
  StrBuf_Release();
  return;
}



// 00e67650  Unwind@00e67650

void Unwind_00e67650(void)

{
  int unaff_EBP;
  
  sr::HUDElement::ctor_dtor(*(HUDElement **)(unaff_EBP + -0x10));
  return;
}



// 00e67658  Unwind@00e67658

void Unwind_00e67658(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67666  Unwind@00e67666

void Unwind_00e67666(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67690  Unwind@00e67690

void Unwind_00e67690(void)

{
  int unaff_EBP;
  
  sr::HUDElement::ctor_dtor(*(HUDElement **)(unaff_EBP + -0x10));
  return;
}



// 00e67698  Unwind@00e67698

void Unwind_00e67698(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e676d0  Unwind@00e676d0

void Unwind_00e676d0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e676db  Unwind@00e676db

void Unwind_00e676db(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e67710  Unwind@00e67710

void Unwind_00e67710(void)

{
  StrBuf_Release();
  return;
}



// 00e67740  Unwind@00e67740

void Unwind_00e67740(void)

{
  int unaff_EBP;
  
  sr::HUDElement::ctor_dtor(*(HUDElement **)(unaff_EBP + -0x10));
  return;
}



// 00e67748  Unwind@00e67748

void Unwind_00e67748(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67756  Unwind@00e67756

void Unwind_00e67756(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67764  Unwind@00e67764

void Unwind_00e67764(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67790  Unwind@00e67790

void Unwind_00e67790(void)

{
  int unaff_EBP;
  
  sr::HUDElement::ctor_dtor(*(HUDElement **)(unaff_EBP + -0x10));
  return;
}



// 00e67798  Unwind@00e67798

void Unwind_00e67798(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e677a6  Unwind@00e677a6

void Unwind_00e677a6(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e677d0  Unwind@00e677d0

void Unwind_00e677d0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e677db  Unwind@00e677db

void Unwind_00e677db(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e67810  Unwind@00e67810

void Unwind_00e67810(void)

{
  int unaff_EBP;
  
  sr::HUDElement::ctor_dtor(*(HUDElement **)(unaff_EBP + -0x10));
  return;
}



// 00e67818  Unwind@00e67818

void Unwind_00e67818(void)

{
  Class_ClearPtrArray();
  return;
}



// 00e67826  Unwind@00e67826

void Unwind_00e67826(void)

{
  TableRef_ReleaseEntry();
  return;
}



// 00e67850  Unwind@00e67850

void Unwind_00e67850(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6785b  Unwind@00e6785b

void Unwind_00e6785b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e67890  Unwind@00e67890

void Unwind_00e67890(void)

{
  int unaff_EBP;
  
  sr::HUDElement::ctor_dtor(*(HUDElement **)(unaff_EBP + -0x10));
  return;
}



// 00e67898  Unwind@00e67898

void Unwind_00e67898(void)

{
  Class_ClearPtrArray();
  return;
}



// 00e678a6  Unwind@00e678a6

void Unwind_00e678a6(void)

{
  TableRef_ReleaseEntry();
  return;
}



// 00e678b4  Unwind@00e678b4

void Unwind_00e678b4(void)

{
  TableRef_ReleaseEntry();
  return;
}



// 00e678c2  Unwind@00e678c2

void Unwind_00e678c2(void)

{
  StrBuf_Release();
  return;
}



// 00e678d0  Unwind@00e678d0

void Unwind_00e678d0(void)

{
  StrBuf_Release();
  return;
}



// 00e678de  Unwind@00e678de

void Unwind_00e678de(void)

{
  StrBuf_Release();
  return;
}



// 00e67910  Unwind@00e67910

void Unwind_00e67910(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6791b  Unwind@00e6791b

void Unwind_00e6791b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e67950  Unwind@00e67950

void Unwind_00e67950(void)

{
  StrBuf_Release();
  return;
}



// 00e67980  Unwind@00e67980

void Unwind_00e67980(void)

{
  StrBuf_Release();
  return;
}



// 00e67988  Unwind@00e67988

void Unwind_00e67988(void)

{
  StrBuf_Release();
  return;
}



// 00e67990  Unwind@00e67990

void Unwind_00e67990(void)

{
  StrBuf_Release();
  return;
}



// 00e679c0  Unwind@00e679c0

void Unwind_00e679c0(void)

{
  int unaff_EBP;
  
  sr::HUDElement::ctor_dtor(*(HUDElement **)(unaff_EBP + -0x10));
  return;
}



// 00e679c8  Unwind@00e679c8

void Unwind_00e679c8(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e679d6  Unwind@00e679d6

void Unwind_00e679d6(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e679e4  Unwind@00e679e4

void Unwind_00e679e4(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e679f2  Unwind@00e679f2

void Unwind_00e679f2(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67a00  Unwind@00e67a00

void Unwind_00e67a00(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67a0e  Unwind@00e67a0e

void Unwind_00e67a0e(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67a1c  Unwind@00e67a1c

void Unwind_00e67a1c(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67a2a  Unwind@00e67a2a

void Unwind_00e67a2a(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67a38  Unwind@00e67a38

void Unwind_00e67a38(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67a46  Unwind@00e67a46

void Unwind_00e67a46(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67a54  Unwind@00e67a54

void Unwind_00e67a54(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67a62  Unwind@00e67a62

void Unwind_00e67a62(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67a70  Unwind@00e67a70

void Unwind_00e67a70(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67a7e  Unwind@00e67a7e

void Unwind_00e67a7e(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67a8c  Unwind@00e67a8c

void Unwind_00e67a8c(void)

{
  StrBuf_Release();
  return;
}



// 00e67a9a  Unwind@00e67a9a

void Unwind_00e67a9a(void)

{
  StrBuf_Release();
  return;
}



// 00e67aa8  Unwind@00e67aa8

void Unwind_00e67aa8(void)

{
  StrBuf_Release();
  return;
}



// 00e67ab6  Unwind@00e67ab6

void Unwind_00e67ab6(void)

{
  StrBuf_Release();
  return;
}



// 00e67ac4  Unwind@00e67ac4

void Unwind_00e67ac4(void)

{
  StrBuf_Release();
  return;
}



// 00e67ad2  Unwind@00e67ad2

void Unwind_00e67ad2(void)

{
  StrBuf_Release();
  return;
}



// 00e67ae0  Unwind@00e67ae0

void Unwind_00e67ae0(void)

{
  StrBuf_Release();
  return;
}



// 00e67b10  Unwind@00e67b10

void Unwind_00e67b10(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6630));
  return;
}



// 00e67b1b  Unwind@00e67b1b

void Unwind_00e67b1b(void)

{
  TableRef_ReleaseEntry();
  return;
}



// 00e67b26  Unwind@00e67b26

void Unwind_00e67b26(void)

{
  StrBuf_Release();
  return;
}



// 00e67b31  Unwind@00e67b31

void Unwind_00e67b31(void)

{
  TableRef_ReleaseEntry();
  return;
}



// 00e67b3c  Unwind@00e67b3c

void Unwind_00e67b3c(void)

{
  StrBuf_Release();
  return;
}



// 00e67b47  Unwind@00e67b47

void Unwind_00e67b47(void)

{
  TableRef_ReleaseEntry();
  return;
}



// 00e67b80  Unwind@00e67b80

void Unwind_00e67b80(void)

{
  StrBuf_Release();
  return;
}



// 00e67bb0  Unwind@00e67bb0

void Unwind_00e67bb0(void)

{
  int unaff_EBP;
  
  sr::HUDElement::ctor_dtor(*(HUDElement **)(unaff_EBP + -0x10));
  return;
}



// 00e67bb8  Unwind@00e67bb8

void Unwind_00e67bb8(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67bc6  Unwind@00e67bc6

void Unwind_00e67bc6(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67bd4  Unwind@00e67bd4

void Unwind_00e67bd4(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67be2  Unwind@00e67be2

void Unwind_00e67be2(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67bf0  Unwind@00e67bf0

void Unwind_00e67bf0(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67bfe  Unwind@00e67bfe

void Unwind_00e67bfe(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67c0c  Unwind@00e67c0c

void Unwind_00e67c0c(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67c1a  Unwind@00e67c1a

void Unwind_00e67c1a(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67c28  Unwind@00e67c28

void Unwind_00e67c28(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67c36  Unwind@00e67c36

void Unwind_00e67c36(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67c44  Unwind@00e67c44

void Unwind_00e67c44(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67c52  Unwind@00e67c52

void Unwind_00e67c52(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67c60  Unwind@00e67c60

void Unwind_00e67c60(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67c90  Unwind@00e67c90

void Unwind_00e67c90(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e67c9b  Unwind@00e67c9b

void Unwind_00e67c9b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e67cd0  Unwind@00e67cd0

void Unwind_00e67cd0(void)

{
  Ptr_ReleaseField4();
  return;
}



// 00e67cda  Unwind@00e67cda

void Unwind_00e67cda(void)

{
  Ptr_ReleaseField4();
  return;
}



// 00e67ce4  Unwind@00e67ce4

void Unwind_00e67ce4(void)

{
  Ptr_ReleaseField4();
  return;
}



// 00e67cee  Unwind@00e67cee

void Unwind_00e67cee(void)

{
  Ptr_ReleaseField4();
  return;
}



// 00e67cf8  Unwind@00e67cf8

void Unwind_00e67cf8(void)

{
  Ptr_ReleaseField4();
  return;
}



// 00e67d02  Unwind@00e67d02

void Unwind_00e67d02(void)

{
  Ptr_ReleaseField4();
  return;
}



// 00e67d0c  Unwind@00e67d0c

void Unwind_00e67d0c(void)

{
  Ptr_ReleaseField4();
  return;
}



// 00e67d16  Unwind@00e67d16

void Unwind_00e67d16(void)

{
  Ptr_ReleaseField4();
  return;
}



// 00e67d20  Unwind@00e67d20

void Unwind_00e67d20(void)

{
  Ptr_ReleaseField4();
  return;
}



// 00e67d2a  Unwind@00e67d2a

void Unwind_00e67d2a(void)

{
  Ptr_ReleaseField4();
  return;
}



// 00e67d34  Unwind@00e67d34

void Unwind_00e67d34(void)

{
  Ptr_ReleaseField4();
  return;
}



// 00e67d3e  Unwind@00e67d3e

void Unwind_00e67d3e(void)

{
  Ptr_ReleaseField4();
  return;
}



// 00e67d48  Unwind@00e67d48

void Unwind_00e67d48(void)

{
  Ptr_ReleaseField4();
  return;
}



// 00e67d52  Unwind@00e67d52

void Unwind_00e67d52(void)

{
  Ptr_ReleaseField4();
  return;
}



// 00e67d5c  Unwind@00e67d5c

void Unwind_00e67d5c(void)

{
  Ptr_ReleaseField4();
  return;
}



// 00e67d66  Unwind@00e67d66

void Unwind_00e67d66(void)

{
  Ptr_ReleaseField4();
  return;
}



// 00e67d70  Unwind@00e67d70

void Unwind_00e67d70(void)

{
  Ptr_ReleaseField4();
  return;
}



// 00e67da0  Unwind@00e67da0

void Unwind_00e67da0(void)

{
  Ptr_ReleaseField4();
  return;
}



// 00e67daa  Unwind@00e67daa

void Unwind_00e67daa(void)

{
  Ptr_ReleaseField4();
  return;
}



// 00e67db4  Unwind@00e67db4

void Unwind_00e67db4(void)

{
  Ptr_ReleaseField4();
  return;
}



// 00e67dbe  Unwind@00e67dbe

void Unwind_00e67dbe(void)

{
  Ptr_ReleaseField4();
  return;
}



// 00e67dc8  Unwind@00e67dc8

void Unwind_00e67dc8(void)

{
  Ptr_ReleaseField4();
  return;
}



// 00e67dd2  Unwind@00e67dd2

void Unwind_00e67dd2(void)

{
  Ptr_ReleaseField4();
  return;
}



// 00e67e00  Unwind@00e67e00

void Unwind_00e67e00(void)

{
  Ptr_ReleaseField4();
  return;
}



// 00e67e0a  Unwind@00e67e0a

void Unwind_00e67e0a(void)

{
  Ptr_ReleaseField4();
  return;
}



// 00e67e14  Unwind@00e67e14

void Unwind_00e67e14(void)

{
  Ptr_ReleaseField4();
  return;
}



// 00e67e1e  Unwind@00e67e1e

void Unwind_00e67e1e(void)

{
  Ptr_ReleaseField4();
  return;
}



// 00e67e28  Unwind@00e67e28

void Unwind_00e67e28(void)

{
  Ptr_ReleaseField4();
  return;
}



// 00e67e32  Unwind@00e67e32

void Unwind_00e67e32(void)

{
  Ptr_ReleaseField4();
  return;
}



// 00e67e60  Unwind@00e67e60

void Unwind_00e67e60(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e67e63. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e67e90  Unwind@00e67e90

void Unwind_00e67e90(void)

{
  StrBuf_Release();
  return;
}



// 00e67ee0  Unwind@00e67ee0

void Unwind_00e67ee0(void)

{
  int unaff_EBP;
  
  Stub_NoopB(*(undefined4 *)(unaff_EBP + -0x10),*(undefined4 *)(unaff_EBP + 4));
  return;
}



// 00e67f10  Unwind@00e67f10

void Unwind_00e67f10(void)

{
  int unaff_EBP;
  
  Stub_NoopB(*(undefined4 *)(unaff_EBP + -0x18),*(undefined4 *)(unaff_EBP + 8));
  return;
}



// 00e67f40  Unwind@00e67f40

void Unwind_00e67f40(void)

{
  int unaff_EBP;
  
  Stub_NoopB(*(undefined4 *)(unaff_EBP + -0x18),*(undefined4 *)(unaff_EBP + 0xc));
  return;
}



// 00e67f70  Unwind@00e67f70

void Unwind_00e67f70(void)

{
  int unaff_EBP;
  
  sr::HUDElement::ctor_dtor(*(HUDElement **)(unaff_EBP + -0x10));
  return;
}



// 00e67f78  Unwind@00e67f78

void Unwind_00e67f78(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67f86  Unwind@00e67f86

void Unwind_00e67f86(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67f94  Unwind@00e67f94

void Unwind_00e67f94(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67fc0  Unwind@00e67fc0

void Unwind_00e67fc0(void)

{
  int unaff_EBP;
  
  sr::HUDElement::ctor_dtor(*(HUDElement **)(unaff_EBP + -0x10));
  return;
}



// 00e67fc8  Unwind@00e67fc8

void Unwind_00e67fc8(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67fd6  Unwind@00e67fd6

void Unwind_00e67fd6(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67fe4  Unwind@00e67fe4

void Unwind_00e67fe4(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e67ff2  Unwind@00e67ff2

void Unwind_00e67ff2(void)

{
  Array_ClearAndFree();
  return;
}



// 00e68020  Unwind@00e68020

void Unwind_00e68020(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6802b  Unwind@00e6802b

void Unwind_00e6802b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e68060  Unwind@00e68060

void Unwind_00e68060(void)

{
  Class_FreeMemberIfSet7();
  return;
}



// 00e68090  Unwind@00e68090

void Unwind_00e68090(void)

{
  Class_FreeMemberIfSet7();
  return;
}



// 00e680c0  Unwind@00e680c0

void Unwind_00e680c0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e680c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e680f0  Unwind@00e680f0

void Unwind_00e680f0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e680f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e68120  Unwind@00e68120

void Unwind_00e68120(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e68123. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e68150  Unwind@00e68150

void Unwind_00e68150(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e68153. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e68180  Unwind@00e68180

void Unwind_00e68180(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e68183. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e681b0  Unwind@00e681b0

void Unwind_00e681b0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e681b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e681e0  Unwind@00e681e0

void Unwind_00e681e0(void)

{
  StrBuf_Release();
  return;
}



// 00e68210  Unwind@00e68210

void Unwind_00e68210(void)

{
  int unaff_EBP;
  
  sr::HUDElement::ctor_dtor(*(HUDElement **)(unaff_EBP + -0x10));
  return;
}



// 00e68218  Unwind@00e68218

void Unwind_00e68218(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e68226  Unwind@00e68226

void Unwind_00e68226(void)

{
  Class_DestroyWithFree2();
  return;
}



// 00e68234  Unwind@00e68234

void Unwind_00e68234(void)

{
  Obj_DtorAndFreeStorage2();
  return;
}



// 00e68242  Unwind@00e68242

void Unwind_00e68242(void)

{
  Tree_EraseAndFreeHead();
  return;
}



// 00e68270  Unwind@00e68270

void Unwind_00e68270(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x34));
  return;
}



// 00e6827b  Unwind@00e6827b

void Unwind_00e6827b(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x38));
  return;
}



// 00e682b0  Unwind@00e682b0

void Unwind_00e682b0(void)

{
  int unaff_EBP;
  
  sr::HUDElement::ctor_dtor(*(HUDElement **)(unaff_EBP + -0x20));
  return;
}



// 00e682b8  Unwind@00e682b8

void Unwind_00e682b8(void)

{
  Vec_ClearAndFreeBuffer_008ffc40();
  return;
}



// 00e682c6  Unwind@00e682c6

void Unwind_00e682c6(void)

{
  Class_DestroyWithFree2();
  return;
}



// 00e682d4  Unwind@00e682d4

void Unwind_00e682d4(void)

{
  Obj_DtorAndFreeStorage2();
  return;
}



// 00e682e2  Unwind@00e682e2

void Unwind_00e682e2(void)

{
  Tree_EraseAndFreeHead();
  return;
}



// 00e682f0  Unwind@00e682f0

void Unwind_00e682f0(void)

{
  Tree_EraseAndFreeHead();
  return;
}



// 00e68320  Unwind@00e68320

void Unwind_00e68320(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e6832b  Unwind@00e6832b

void Unwind_00e6832b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e68360  Unwind@00e68360

void Unwind_00e68360(void)

{
  int unaff_EBP;
  
  sr::HUDElement::ctor_dtor(*(HUDElement **)(unaff_EBP + -0x10));
  return;
}



// 00e68390  Unwind@00e68390

void Unwind_00e68390(void)

{
  StrBuf_Release();
  return;
}



// 00e683c0  Unwind@00e683c0

void Unwind_00e683c0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e683cb  Unwind@00e683cb

void Unwind_00e683cb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e68400  Unwind@00e68400

void Unwind_00e68400(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e68403. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e68430  Unwind@00e68430

void Unwind_00e68430(void)

{
  int unaff_EBP;
  
  sr::HUDElement::ctor_dtor(*(HUDElement **)(unaff_EBP + -0x10));
  return;
}



// 00e68438  Unwind@00e68438

void Unwind_00e68438(void)

{
  Vec_FreeAndClear();
  return;
}



// 00e68470  Unwind@00e68470

void Unwind_00e68470(void)

{
  int unaff_EBP;
  
  sr::HUDElement::ctor_dtor(*(HUDElement **)(unaff_EBP + -0x10));
  return;
}



// 00e684c0  Unwind@00e684c0

void Unwind_00e684c0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e684cb  Unwind@00e684cb

void Unwind_00e684cb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e68500  Unwind@00e68500

void Unwind_00e68500(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e68503. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e68530  Unwind@00e68530

void Unwind_00e68530(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e68533. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e68560  Unwind@00e68560

void Unwind_00e68560(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e68563. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e68590  Unwind@00e68590

void Unwind_00e68590(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e68593. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e685c0  Unwind@00e685c0

void Unwind_00e685c0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e685c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e685f0  Unwind@00e685f0

void Unwind_00e685f0(void)

{
  StrBuf_Release();
  return;
}



// 00e68620  Unwind@00e68620

void Unwind_00e68620(void)

{
  StrBuf_Release();
  return;
}



// 00e6862b  Unwind@00e6862b

void Unwind_00e6862b(void)

{
  StrBuf_Release();
  return;
}



// 00e68660  Unwind@00e68660

void Unwind_00e68660(void)

{
  StrBuf_Release();
  return;
}



// 00e6866b  Unwind@00e6866b

void Unwind_00e6866b(void)

{
  StrBuf_Release();
  return;
}



// 00e68676  Unwind@00e68676

void Unwind_00e68676(void)

{
  TableRef_ReleaseEntry();
  return;
}



// 00e686a0  Unwind@00e686a0

void Unwind_00e686a0(void)

{
  StrBuf_Release();
  return;
}



// 00e686a8  Unwind@00e686a8

void Unwind_00e686a8(void)

{
  TableRef_ReleaseEntry();
  return;
}



// 00e686b3  Unwind@00e686b3

void Unwind_00e686b3(void)

{
  StrBuf_Release();
  return;
}



// 00e68720  Unwind@00e68720

void Unwind_00e68720(void)

{
  Dtor_ReleaseTwoStrings();
  return;
}



// 00e68750  Unwind@00e68750

void Unwind_00e68750(void)

{
  Obj_ReleaseRefPair();
  return;
}



// 00e68780  Unwind@00e68780

void Unwind_00e68780(void)

{
  StrBuf_Release();
  return;
}



// 00e687b0  Unwind@00e687b0

void Unwind_00e687b0(void)

{
  int unaff_EBP;
  
  sr::HUDElement::ctor_dtor(*(HUDElement **)(unaff_EBP + -0x10));
  return;
}



// 00e687b8  Unwind@00e687b8

void Unwind_00e687b8(void)

{
  StrBuf_Release();
  return;
}



// 00e687c6  Unwind@00e687c6

void Unwind_00e687c6(void)

{
  StrBuf_Release();
  return;
}



// 00e687d4  Unwind@00e687d4

void Unwind_00e687d4(void)

{
  StrBuf_Release();
  return;
}



// 00e687e2  Unwind@00e687e2

void Unwind_00e687e2(void)

{
  StrBuf_Release();
  return;
}



// 00e687f0  Unwind@00e687f0

void Unwind_00e687f0(void)

{
  StrBuf_Release();
  return;
}



// 00e687fe  Unwind@00e687fe

void Unwind_00e687fe(void)

{
  StrBuf_Release();
  return;
}



// 00e6880c  Unwind@00e6880c

void Unwind_00e6880c(void)

{
  StrBuf_Release();
  return;
}



// 00e6881a  Unwind@00e6881a

void Unwind_00e6881a(void)

{
  StrBuf_Release();
  return;
}



// 00e68828  Unwind@00e68828

void Unwind_00e68828(void)

{
  StrBuf_Release();
  return;
}



// 00e68836  Unwind@00e68836

void Unwind_00e68836(void)

{
  Obj_FreeAndReset2();
  return;
}



// 00e68844  Unwind@00e68844

void Unwind_00e68844(void)

{
  Obj_FreeAndReset2();
  return;
}



// 00e68852  Unwind@00e68852

void Unwind_00e68852(void)

{
  Obj_FreeAndReset2();
  return;
}



// 00e68860  Unwind@00e68860

void Unwind_00e68860(void)

{
  Obj_FreeAndReset2();
  return;
}



// 00e6886e  Unwind@00e6886e

void Unwind_00e6886e(void)

{
  Obj_FreeAndReset2();
  return;
}



// 00e6887c  Unwind@00e6887c

void Unwind_00e6887c(void)

{
  Array_DestroyFree48();
  return;
}



// 00e6888a  Unwind@00e6888a

void Unwind_00e6888a(void)

{
  Vector_DestroyStride38();
  return;
}



// 00e68898  Unwind@00e68898

void Unwind_00e68898(void)

{
  Vector_DestroyStride38();
  return;
}



// 00e688a6  Unwind@00e688a6

void Unwind_00e688a6(void)

{
  Vec_FreeAndClearJ();
  return;
}



// 00e688b4  Unwind@00e688b4

void Unwind_00e688b4(void)

{
  Class_ReleaseArrayAndFree();
  return;
}



// 00e688c2  Unwind@00e688c2

void Unwind_00e688c2(void)

{
  Vec_FreeAndClear();
  return;
}



// 00e688d0  Unwind@00e688d0

void Unwind_00e688d0(void)

{
  Vec_FreeAndClear();
  return;
}



// 00e688de  Unwind@00e688de

void Unwind_00e688de(void)

{
  Vec_FreeAndClear();
  return;
}



// 00e688ec  Unwind@00e688ec

void Unwind_00e688ec(void)

{
  Vec_FreeAndClear();
  return;
}


