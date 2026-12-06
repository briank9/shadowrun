// Ghidra decompile of Shadowrun.exe - chunk 75

// 00e52690  Unwind@00e52690

void Unwind_00e52690(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e526c0  Unwind@00e526c0

void Unwind_00e526c0(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e526f0  Unwind@00e526f0

void Unwind_00e526f0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e526fb  Unwind@00e526fb

void Unwind_00e526fb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e52730  Unwind@00e52730

void Unwind_00e52730(void)

{
  DAT_01954040 = DAT_01954040 & 0xfffffffe;
  return;
}



// 00e5273e  Unwind@00e5273e

void Unwind_00e5273e(void)

{
  StrBuf_Release();
  return;
}



// 00e52746  Unwind@00e52746

void Unwind_00e52746(void)

{
  DAT_01954040 = DAT_01954040 & 0xfffffffd;
  return;
}



// 00e52754  Unwind@00e52754

void Unwind_00e52754(void)

{
  StrBuf_Release();
  return;
}



// 00e5275c  Unwind@00e5275c

void Unwind_00e5275c(void)

{
  DAT_01954040 = DAT_01954040 & 0xfffffffb;
  return;
}



// 00e5276a  Unwind@00e5276a

void Unwind_00e5276a(void)

{
  StrBuf_Release();
  return;
}



// 00e52790  Unwind@00e52790

void Unwind_00e52790(void)

{
  DAT_01954054 = DAT_01954054 & 0xfffffffe;
  return;
}



// 00e5279e  Unwind@00e5279e

void Unwind_00e5279e(void)

{
  StrBuf_Release();
  return;
}



// 00e527d0  Unwind@00e527d0

void Unwind_00e527d0(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e527d8  Unwind@00e527d8

void Unwind_00e527d8(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e52800  Unwind@00e52800

void Unwind_00e52800(void)

{
  StrBuf_Release();
  return;
}



// 00e52830  Unwind@00e52830

void Unwind_00e52830(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e52838  Unwind@00e52838

void Unwind_00e52838(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e52870  Unwind@00e52870

void Unwind_00e52870(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e52878  Unwind@00e52878

void Unwind_00e52878(void)

{
  StrBuf_Release();
  return;
}



// 00e528a0  Unwind@00e528a0

void Unwind_00e528a0(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e528d0  Unwind@00e528d0

void Unwind_00e528d0(void)

{
  DAT_01954040 = DAT_01954040 & 0xfffffffe;
  return;
}



// 00e528de  Unwind@00e528de

void Unwind_00e528de(void)

{
  StrBuf_Release();
  return;
}



// 00e52910  Unwind@00e52910

void Unwind_00e52910(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e52950  Unwind@00e52950

void Unwind_00e52950(void)

{
  DAT_01954068 = DAT_01954068 & 0xfffffffe;
  return;
}



// 00e5295e  Unwind@00e5295e

void Unwind_00e5295e(void)

{
  DAT_01954054 = DAT_01954054 & 0xfffffffe;
  return;
}



// 00e5296c  Unwind@00e5296c

void Unwind_00e5296c(void)

{
  StrBuf_Release();
  return;
}



// 00e52977  Unwind@00e52977

void Unwind_00e52977(void)

{
  DAT_01954054 = DAT_01954054 & 0xfffffffe;
  return;
}



// 00e52985  Unwind@00e52985

void Unwind_00e52985(void)

{
  StrBuf_Release();
  return;
}



// 00e52990  Unwind@00e52990

void Unwind_00e52990(void)

{
  DAT_01954054 = DAT_01954054 & 0xfffffffe;
  return;
}



// 00e5299e  Unwind@00e5299e

void Unwind_00e5299e(void)

{
  StrBuf_Release();
  return;
}



// 00e529a9  Unwind@00e529a9

void Unwind_00e529a9(void)

{
  DAT_01954054 = DAT_01954054 & 0xfffffffe;
  return;
}



// 00e529b7  Unwind@00e529b7

void Unwind_00e529b7(void)

{
  StrBuf_Release();
  return;
}



// 00e529f0  Unwind@00e529f0

void Unwind_00e529f0(void)

{
  DAT_0195407c = DAT_0195407c & 0xfffffffe;
  return;
}



// 00e52a30  Unwind@00e52a30

void Unwind_00e52a30(void)

{
  DAT_01954090 = DAT_01954090 & 0xfffffffe;
  return;
}



// 00e52a60  Unwind@00e52a60

void Unwind_00e52a60(void)

{
  int unaff_EBP;
  
  Netlib::Bitstream::ctor_dtor((Bitstream *)(unaff_EBP + -0x404c));
  return;
}



// 00e52a6b  Unwind@00e52a6b

void Unwind_00e52a6b(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e52ab0  Unwind@00e52ab0

void Unwind_00e52ab0(void)

{
  StrBuf_Release();
  return;
}



// 00e52abb  Unwind@00e52abb

void Unwind_00e52abb(void)

{
  StrBuf_Release();
  return;
}



// 00e52ac6  Unwind@00e52ac6

void Unwind_00e52ac6(void)

{
  StrBuf_Release();
  return;
}



// 00e52ad1  Unwind@00e52ad1

void Unwind_00e52ad1(void)

{
  StrBuf_Release();
  return;
}



// 00e52adc  Unwind@00e52adc

void Unwind_00e52adc(void)

{
  StrBuf_Release();
  return;
}



// 00e52ae7  Unwind@00e52ae7

void Unwind_00e52ae7(void)

{
  StrBuf_Release();
  return;
}



// 00e52af2  Unwind@00e52af2

void Unwind_00e52af2(void)

{
  StrBuf_Release();
  return;
}



// 00e52afd  Unwind@00e52afd

void Unwind_00e52afd(void)

{
  StrBuf_Release();
  return;
}



// 00e52b08  Unwind@00e52b08

void Unwind_00e52b08(void)

{
  StrBuf_Release();
  return;
}



// 00e52b13  Unwind@00e52b13

void Unwind_00e52b13(void)

{
  StrBuf_Release();
  return;
}



// 00e52b1e  Unwind@00e52b1e

void Unwind_00e52b1e(void)

{
  StrBuf_Release();
  return;
}



// 00e52b29  Unwind@00e52b29

void Unwind_00e52b29(void)

{
  StrBuf_Release();
  return;
}



// 00e52b34  Unwind@00e52b34

void Unwind_00e52b34(void)

{
  StrBuf_Release();
  return;
}



// 00e52b3f  Unwind@00e52b3f

void Unwind_00e52b3f(void)

{
  StrBuf_Release();
  return;
}



// 00e52b4a  Unwind@00e52b4a

void Unwind_00e52b4a(void)

{
  StrBuf_Release();
  return;
}



// 00e52b55  Unwind@00e52b55

void Unwind_00e52b55(void)

{
  StrBuf_Release();
  return;
}



// 00e52b60  Unwind@00e52b60

void Unwind_00e52b60(void)

{
  StrBuf_Release();
  return;
}



// 00e52b6b  Unwind@00e52b6b

void Unwind_00e52b6b(void)

{
  StrBuf_Release();
  return;
}



// 00e52b76  Unwind@00e52b76

void Unwind_00e52b76(void)

{
  StrBuf_Release();
  return;
}



// 00e52b81  Unwind@00e52b81

void Unwind_00e52b81(void)

{
  StrBuf_Release();
  return;
}



// 00e52bc0  Unwind@00e52bc0

void Unwind_00e52bc0(void)

{
  DAT_01954040 = DAT_01954040 & 0xfffffffe;
  return;
}



// 00e52bce  Unwind@00e52bce

void Unwind_00e52bce(void)

{
  StrBuf_Release();
  return;
}



// 00e52c00  Unwind@00e52c00

void Unwind_00e52c00(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e52c0b  Unwind@00e52c0b

void Unwind_00e52c0b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e52c40  Unwind@00e52c40

void Unwind_00e52c40(void)

{
  int unaff_EBP;
  
  gaia::gaiaGameType::ctor_dtor(*(gaiaGameType **)(unaff_EBP + -0x1c));
  return;
}



// 00e52c48  Unwind@00e52c48

void Unwind_00e52c48(void)

{
  Wrap_FatalFreeD();
  return;
}



// 00e52c56  Unwind@00e52c56

void Unwind_00e52c56(void)

{
  Obj_DeleteOnlyD();
  return;
}



// 00e52c64  Unwind@00e52c64

void Unwind_00e52c64(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_((void *)(*(int *)(unaff_EBP + -0x1c) + 0x2f0),4,2,StrBuf_Release);
  return;
}



// 00e52c7c  Unwind@00e52c7c

void Unwind_00e52c7c(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_((void *)(*(int *)(unaff_EBP + -0x1c) + 0x2f8),4,2,StrBuf_Release);
  return;
}



// 00e52c94  Unwind@00e52c94

void Unwind_00e52c94(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_((void *)(*(int *)(unaff_EBP + -0x1c) + 0x300),4,2,StrBuf_Release);
  return;
}



// 00e52cac  Unwind@00e52cac

void Unwind_00e52cac(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_((void *)(*(int *)(unaff_EBP + -0x1c) + 0x308),4,2,StrBuf_Release);
  return;
}



// 00e52cc4  Unwind@00e52cc4

void Unwind_00e52cc4(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_((void *)(*(int *)(unaff_EBP + -0x1c) + 0x310),4,2,StrBuf_Release);
  return;
}



// 00e52cdc  Unwind@00e52cdc

void Unwind_00e52cdc(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_((void *)(*(int *)(unaff_EBP + -0x1c) + 0x318),4,2,StrBuf_Release);
  return;
}



// 00e52cf4  Unwind@00e52cf4

void Unwind_00e52cf4(void)

{
  StrBuf_Release();
  return;
}



// 00e52d02  Unwind@00e52d02

void Unwind_00e52d02(void)

{
  StrBuf_Release();
  return;
}



// 00e52d10  Unwind@00e52d10

void Unwind_00e52d10(void)

{
  TableRef_ReleaseEntry();
  return;
}



// 00e52d40  Unwind@00e52d40

void Unwind_00e52d40(void)

{
  int unaff_EBP;
  
  IO::Stream::ctor_dtor((Stream *)(unaff_EBP + -0x6660));
  return;
}



// 00e52d4b  Unwind@00e52d4b

void Unwind_00e52d4b(void)

{
  StrBuf_Release();
  return;
}



// 00e52d56  Unwind@00e52d56

void Unwind_00e52d56(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6628));
  return;
}



// 00e52d90  Unwind@00e52d90

void Unwind_00e52d90(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6660));
  return;
}



// 00e52d9b  Unwind@00e52d9b

void Unwind_00e52d9b(void)

{
  DAT_019540b4 = DAT_019540b4 & 0xfffffffe;
  return;
}



// 00e52da9  Unwind@00e52da9

void Unwind_00e52da9(void)

{
  DAT_019540b4 = DAT_019540b4 & 0xfffffffd;
  return;
}



// 00e52df0  Unwind@00e52df0

void Unwind_00e52df0(void)

{
  DAT_019540d8 = DAT_019540d8 & 0xfffffffe;
  return;
}



// 00e52dfe  Unwind@00e52dfe

void Unwind_00e52dfe(void)

{
  DAT_019540d8 = DAT_019540d8 & 0xfffffffd;
  return;
}



// 00e52e30  Unwind@00e52e30

void Unwind_00e52e30(void)

{
  DAT_01954054 = DAT_01954054 & 0xfffffffe;
  return;
}



// 00e52e3e  Unwind@00e52e3e

void Unwind_00e52e3e(void)

{
  StrBuf_Release();
  return;
}



// 00e52e49  Unwind@00e52e49

void Unwind_00e52e49(void)

{
  DAT_01954040 = DAT_01954040 & 0xfffffffe;
  return;
}



// 00e52e57  Unwind@00e52e57

void Unwind_00e52e57(void)

{
  StrBuf_Release();
  return;
}



// 00e52e90  Unwind@00e52e90

void Unwind_00e52e90(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e52ec0  Unwind@00e52ec0

void Unwind_00e52ec0(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6628));
  return;
}



// 00e52f00  Unwind@00e52f00

void Unwind_00e52f00(void)

{
  DAT_019540ec = DAT_019540ec & 0xfffffffe;
  return;
}



// 00e52f70  Unwind@00e52f70

void Unwind_00e52f70(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e52f78  Unwind@00e52f78

void Unwind_00e52f78(void)

{
  Mem_FreeIfSet();
  return;
}



// 00e52f83  Unwind@00e52f83

void Unwind_00e52f83(void)

{
  Vec_ClearAndFree();
  return;
}



// 00e52f8e  Unwind@00e52f8e

void Unwind_00e52f8e(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e52f99  Unwind@00e52f99

void Unwind_00e52f99(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e52fa7  Unwind@00e52fa7

void Unwind_00e52fa7(void)

{
  Vec_FreeAndClearB();
  return;
}



// 00e52fd0  Unwind@00e52fd0

void Unwind_00e52fd0(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e52fd8  Unwind@00e52fd8

void Unwind_00e52fd8(void)

{
  Mem_FreeIfSet();
  return;
}



// 00e52fe3  Unwind@00e52fe3

void Unwind_00e52fe3(void)

{
  Vec_ClearAndFree();
  return;
}



// 00e53050  Unwind@00e53050

void Unwind_00e53050(void)

{
  StrBuf_Release();
  return;
}



// 00e53058  Unwind@00e53058

void Unwind_00e53058(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e53080  Unwind@00e53080

void Unwind_00e53080(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e5308b  Unwind@00e5308b

void Unwind_00e5308b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e530c0  Unwind@00e530c0

void Unwind_00e530c0(void)

{
  int unaff_EBP;
  
  gaia::gaiaGameType::ctor_dtor(*(gaiaGameType **)(unaff_EBP + -0x18));
  return;
}



// 00e530c8  Unwind@00e530c8

void Unwind_00e530c8(void)

{
  Wrap_FatalFreeD();
  return;
}



// 00e530d6  Unwind@00e530d6

void Unwind_00e530d6(void)

{
  Obj_DeleteOnlyD();
  return;
}



// 00e530e4  Unwind@00e530e4

void Unwind_00e530e4(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_((void *)(*(int *)(unaff_EBP + -0x18) + 0x2f0),4,2,StrBuf_Release);
  return;
}



// 00e530fc  Unwind@00e530fc

void Unwind_00e530fc(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_((void *)(*(int *)(unaff_EBP + -0x18) + 0x2f8),4,2,StrBuf_Release);
  return;
}



// 00e53114  Unwind@00e53114

void Unwind_00e53114(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_((void *)(*(int *)(unaff_EBP + -0x18) + 0x300),4,2,StrBuf_Release);
  return;
}



// 00e5312c  Unwind@00e5312c

void Unwind_00e5312c(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_((void *)(*(int *)(unaff_EBP + -0x18) + 0x308),4,2,StrBuf_Release);
  return;
}



// 00e53144  Unwind@00e53144

void Unwind_00e53144(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_((void *)(*(int *)(unaff_EBP + -0x18) + 0x310),4,2,StrBuf_Release);
  return;
}



// 00e5315c  Unwind@00e5315c

void Unwind_00e5315c(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_((void *)(*(int *)(unaff_EBP + -0x18) + 0x318),4,2,StrBuf_Release);
  return;
}



// 00e53174  Unwind@00e53174

void Unwind_00e53174(void)

{
  StrBuf_Release();
  return;
}



// 00e53182  Unwind@00e53182

void Unwind_00e53182(void)

{
  StrBuf_Release();
  return;
}



// 00e53190  Unwind@00e53190

void Unwind_00e53190(void)

{
  TableRef_ReleaseEntry();
  return;
}



// 00e531c0  Unwind@00e531c0

void Unwind_00e531c0(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e531cb  Unwind@00e531cb

void Unwind_00e531cb(void)

{
  ReleaseSharedString_OffA4();
  return;
}



// 00e53200  Unwind@00e53200

void Unwind_00e53200(void)

{
  int unaff_EBP;
  
  free(*(void **)(unaff_EBP + -0x10));
  return;
}



// 00e53230  Unwind@00e53230

void Unwind_00e53230(void)

{
  int unaff_EBP;
  
  free(*(void **)(unaff_EBP + -0x10));
  return;
}



// 00e53260  Unwind@00e53260

void Unwind_00e53260(void)

{
  int unaff_EBP;
  
  free(*(void **)(unaff_EBP + -0x10));
  return;
}



// 00e53290  Unwind@00e53290

void Unwind_00e53290(void)

{
  DAT_01954110 = DAT_01954110 & 0xfffffffe;
  return;
}



// 00e5329e  Unwind@00e5329e

void Unwind_00e5329e(void)

{
  DAT_01954110 = DAT_01954110 & 0xfffffffd;
  return;
}



// 00e532d0  Unwind@00e532d0

void Unwind_00e532d0(void)

{
  DAT_01954144 = DAT_01954144 & 0xfffffffe;
  return;
}



// 00e532de  Unwind@00e532de

void Unwind_00e532de(void)

{
  DAT_01954144 = DAT_01954144 & 0xfffffffd;
  return;
}



// 00e532ec  Unwind@00e532ec

void Unwind_00e532ec(void)

{
  DAT_01954144 = DAT_01954144 & 0xfffffffb;
  return;
}



// 00e53330  Unwind@00e53330

void Unwind_00e53330(void)

{
  int unaff_EBP;
  
  sr::srGameType::ctor_dtor(*(srGameType **)(unaff_EBP + -0x10));
  return;
}



// 00e53360  Unwind@00e53360

void Unwind_00e53360(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e53363. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e53390  Unwind@00e53390

void Unwind_00e53390(void)

{
  int unaff_EBP;
  
  sr::srGameType::ctor_dtor(*(srGameType **)(unaff_EBP + -0x10));
  return;
}



// 00e53398  Unwind@00e53398

void Unwind_00e53398(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e533d0  Unwind@00e533d0

void Unwind_00e533d0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e533db  Unwind@00e533db

void Unwind_00e533db(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e53410  Unwind@00e53410

void Unwind_00e53410(void)

{
  Obj_FreeAndResetMember();
  return;
}



// 00e53418  Unwind@00e53418

void Unwind_00e53418(void)

{
  StrBuf_Release();
  return;
}



// 00e53440  Unwind@00e53440

void Unwind_00e53440(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x54));
  return;
}



// 00e5344b  Unwind@00e5344b

void Unwind_00e5344b(void)

{
  DAT_0195415c = DAT_0195415c & 0xfffffffe;
  return;
}



// 00e53480  Unwind@00e53480

void Unwind_00e53480(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e5348b  Unwind@00e5348b

void Unwind_00e5348b(void)

{
  StrBuf_Release();
  return;
}



// 00e53496  Unwind@00e53496

void Unwind_00e53496(void)

{
  StrBuf_Release();
  return;
}



// 00e534a1  Unwind@00e534a1

void Unwind_00e534a1(void)

{
  StrBuf_Release();
  return;
}



// 00e534a9  Unwind@00e534a9

void Unwind_00e534a9(void)

{
  StrBuf_Release();
  return;
}



// 00e534b4  Unwind@00e534b4

void Unwind_00e534b4(void)

{
  StrBuf_Release();
  return;
}



// 00e534bc  Unwind@00e534bc

void Unwind_00e534bc(void)

{
  StrBuf_Release();
  return;
}



// 00e534c7  Unwind@00e534c7

void Unwind_00e534c7(void)

{
  StrBuf_Release();
  return;
}



// 00e53500  Unwind@00e53500

void Unwind_00e53500(void)

{
  int unaff_EBP;
  
  sr::srGameType::ctor_dtor(*(srGameType **)(unaff_EBP + -0x10));
  return;
}



// 00e53508  Unwind@00e53508

void Unwind_00e53508(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e53516  Unwind@00e53516

void Unwind_00e53516(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e53524  Unwind@00e53524

void Unwind_00e53524(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e53550  Unwind@00e53550

void Unwind_00e53550(void)

{
  int unaff_EBP;
  
  sr::srGameType::ctor_dtor(*(srGameType **)(unaff_EBP + -0x18));
  return;
}



// 00e53558  Unwind@00e53558

void Unwind_00e53558(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e53566  Unwind@00e53566

void Unwind_00e53566(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e53574  Unwind@00e53574

void Unwind_00e53574(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e53582  Unwind@00e53582

void Unwind_00e53582(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e535b0  Unwind@00e535b0

void Unwind_00e535b0(void)

{
  StrBuf_Release();
  return;
}



// 00e535bb  Unwind@00e535bb

void Unwind_00e535bb(void)

{
  StrBuf_Release();
  return;
}



// 00e535c6  Unwind@00e535c6

void Unwind_00e535c6(void)

{
  StrBuf_Release();
  return;
}



// 00e535d1  Unwind@00e535d1

void Unwind_00e535d1(void)

{
  StrBuf_Release();
  return;
}



// 00e53600  Unwind@00e53600

void Unwind_00e53600(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e5360b  Unwind@00e5360b

void Unwind_00e5360b(void)

{
  StrBuf_Release();
  return;
}



// 00e53616  Unwind@00e53616

void Unwind_00e53616(void)

{
  StrBuf_Release();
  return;
}



// 00e53621  Unwind@00e53621

void Unwind_00e53621(void)

{
  StrBuf_Release();
  return;
}



// 00e5362c  Unwind@00e5362c

void Unwind_00e5362c(void)

{
  StrBuf_Release();
  return;
}



// 00e53637  Unwind@00e53637

void Unwind_00e53637(void)

{
  StrBuf_Release();
  return;
}



// 00e53642  Unwind@00e53642

void Unwind_00e53642(void)

{
  StrBuf_Release();
  return;
}



// 00e5364d  Unwind@00e5364d

void Unwind_00e5364d(void)

{
  StrBuf_Release();
  return;
}



// 00e53680  Unwind@00e53680

void Unwind_00e53680(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e5368b  Unwind@00e5368b

void Unwind_00e5368b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e536c0  Unwind@00e536c0

void Unwind_00e536c0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x2c));
  return;
}



// 00e536cb  Unwind@00e536cb

void Unwind_00e536cb(void)

{
  DAT_01954174 = DAT_01954174 & 0xfffffffe;
  return;
}



// 00e53700  Unwind@00e53700

void Unwind_00e53700(void)

{
  int unaff_EBP;
  
  sr::srGameType::ctor_dtor(*(srGameType **)(unaff_EBP + -0x10));
  return;
}



// 00e53708  Unwind@00e53708

void Unwind_00e53708(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e53716  Unwind@00e53716

void Unwind_00e53716(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e53724  Unwind@00e53724

void Unwind_00e53724(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e53732  Unwind@00e53732

void Unwind_00e53732(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e53760  Unwind@00e53760

void Unwind_00e53760(void)

{
  int unaff_EBP;
  
  sr::srGameType::ctor_dtor(*(srGameType **)(unaff_EBP + -0x18));
  return;
}



// 00e53768  Unwind@00e53768

void Unwind_00e53768(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e53776  Unwind@00e53776

void Unwind_00e53776(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e53784  Unwind@00e53784

void Unwind_00e53784(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e53792  Unwind@00e53792

void Unwind_00e53792(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e537a0  Unwind@00e537a0

void Unwind_00e537a0(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e537d0  Unwind@00e537d0

void Unwind_00e537d0(void)

{
  StrBuf_Release();
  return;
}



// 00e537db  Unwind@00e537db

void Unwind_00e537db(void)

{
  StrBuf_Release();
  return;
}



// 00e537e3  Unwind@00e537e3

void Unwind_00e537e3(void)

{
  StrBuf_Release();
  return;
}



// 00e53810  Unwind@00e53810

void Unwind_00e53810(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e5381b  Unwind@00e5381b

void Unwind_00e5381b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e53850  Unwind@00e53850

void Unwind_00e53850(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x60));
  return;
}



// 00e5385b  Unwind@00e5385b

void Unwind_00e5385b(void)

{
  DAT_0195418c = DAT_0195418c & 0xfffffffe;
  return;
}



// 00e53890  Unwind@00e53890

void Unwind_00e53890(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e5389b  Unwind@00e5389b

void Unwind_00e5389b(void)

{
  StrBuf_Release();
  return;
}



// 00e538a6  Unwind@00e538a6

void Unwind_00e538a6(void)

{
  StrBuf_Release();
  return;
}



// 00e538b1  Unwind@00e538b1

void Unwind_00e538b1(void)

{
  StrBuf_Release();
  return;
}



// 00e538bc  Unwind@00e538bc

void Unwind_00e538bc(void)

{
  StrBuf_Release();
  return;
}



// 00e538f0  Unwind@00e538f0

void Unwind_00e538f0(void)

{
  StrBuf_Release();
  return;
}



// 00e53920  Unwind@00e53920

void Unwind_00e53920(void)

{
  StrBuf_Release();
  return;
}



// 00e53928  Unwind@00e53928

void Unwind_00e53928(void)

{
  StrBuf_Release();
  return;
}



// 00e53930  Unwind@00e53930

void Unwind_00e53930(void)

{
  StrBuf_Release();
  return;
}



// 00e53960  Unwind@00e53960

void Unwind_00e53960(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x3c));
  return;
}



// 00e5396b  Unwind@00e5396b

void Unwind_00e5396b(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x28));
  return;
}



// 00e53976  Unwind@00e53976

void Unwind_00e53976(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x28));
  return;
}



// 00e53981  Unwind@00e53981

void Unwind_00e53981(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x28));
  return;
}



// 00e539b0  Unwind@00e539b0

void Unwind_00e539b0(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e539b8  Unwind@00e539b8

void Unwind_00e539b8(void)

{
  Class_FreeMemberIfSet2();
  return;
}



// 00e539c3  Unwind@00e539c3

void Unwind_00e539c3(void)

{
  Handle_ReleaseAndClearB();
  return;
}



// 00e539ce  Unwind@00e539ce

void Unwind_00e539ce(void)

{
  Mem_FreeIfSet();
  return;
}



// 00e53a00  Unwind@00e53a00

void Unwind_00e53a00(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e53a08  Unwind@00e53a08

void Unwind_00e53a08(void)

{
  Class_FreeMemberIfSet2();
  return;
}



// 00e53a13  Unwind@00e53a13

void Unwind_00e53a13(void)

{
  Handle_ReleaseAndClearB();
  return;
}



// 00e53a1e  Unwind@00e53a1e

void Unwind_00e53a1e(void)

{
  Mem_FreeIfSet();
  return;
}



// 00e53a29  Unwind@00e53a29

void Unwind_00e53a29(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e53a34  Unwind@00e53a34

void Unwind_00e53a34(void)

{
  Obj_FreeField0x00IfSet();
  return;
}



// 00e53a60  Unwind@00e53a60

void Unwind_00e53a60(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e53a6b  Unwind@00e53a6b

void Unwind_00e53a6b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e53aa0  Unwind@00e53aa0

void Unwind_00e53aa0(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e53aa8  Unwind@00e53aa8

void Unwind_00e53aa8(void)

{
  StrBuf_Release();
  return;
}



// 00e53ab0  Unwind@00e53ab0

void Unwind_00e53ab0(void)

{
  StrBuf_Release();
  return;
}



// 00e53ab8  Unwind@00e53ab8

void Unwind_00e53ab8(void)

{
  StrBuf_Release();
  return;
}



// 00e53ac0  Unwind@00e53ac0

void Unwind_00e53ac0(void)

{
  StrBuf_Release();
  return;
}



// 00e53ac8  Unwind@00e53ac8

void Unwind_00e53ac8(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e53ad0  Unwind@00e53ad0

void Unwind_00e53ad0(void)

{
  StrBuf_Release();
  return;
}



// 00e53ad8  Unwind@00e53ad8

void Unwind_00e53ad8(void)

{
  StrBuf_Release();
  return;
}



// 00e53ae0  Unwind@00e53ae0

void Unwind_00e53ae0(void)

{
  StrBuf_Release();
  return;
}



// 00e53ae8  Unwind@00e53ae8

void Unwind_00e53ae8(void)

{
  StrBuf_Release();
  return;
}



// 00e53af0  Unwind@00e53af0

void Unwind_00e53af0(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e53af8  Unwind@00e53af8

void Unwind_00e53af8(void)

{
  StrBuf_Release();
  return;
}



// 00e53b00  Unwind@00e53b00

void Unwind_00e53b00(void)

{
  StrBuf_Release();
  return;
}



// 00e53b08  Unwind@00e53b08

void Unwind_00e53b08(void)

{
  StrBuf_Release();
  return;
}



// 00e53b10  Unwind@00e53b10

void Unwind_00e53b10(void)

{
  StrBuf_Release();
  return;
}



// 00e53b18  Unwind@00e53b18

void Unwind_00e53b18(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e53b20  Unwind@00e53b20

void Unwind_00e53b20(void)

{
  StrBuf_Release();
  return;
}



// 00e53b28  Unwind@00e53b28

void Unwind_00e53b28(void)

{
  StrBuf_Release();
  return;
}



// 00e53b30  Unwind@00e53b30

void Unwind_00e53b30(void)

{
  StrBuf_Release();
  return;
}



// 00e53b38  Unwind@00e53b38

void Unwind_00e53b38(void)

{
  StrBuf_Release();
  return;
}



// 00e53b60  Unwind@00e53b60

void Unwind_00e53b60(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e53b68  Unwind@00e53b68

void Unwind_00e53b68(void)

{
  StrBuf_Release();
  return;
}



// 00e53b70  Unwind@00e53b70

void Unwind_00e53b70(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e53b78  Unwind@00e53b78

void Unwind_00e53b78(void)

{
  StrBuf_Release();
  return;
}



// 00e53b80  Unwind@00e53b80

void Unwind_00e53b80(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e53b88  Unwind@00e53b88

void Unwind_00e53b88(void)

{
  StrBuf_Release();
  return;
}



// 00e53b90  Unwind@00e53b90

void Unwind_00e53b90(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e53b98  Unwind@00e53b98

void Unwind_00e53b98(void)

{
  StrBuf_Release();
  return;
}



// 00e53bc0  Unwind@00e53bc0

void Unwind_00e53bc0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e53bc3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e53bf0  Unwind@00e53bf0

void Unwind_00e53bf0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e53c20  Unwind@00e53c20

void Unwind_00e53c20(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e53c50  Unwind@00e53c50

void Unwind_00e53c50(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e53c80  Unwind@00e53c80

void Unwind_00e53c80(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e53cb0  Unwind@00e53cb0

void Unwind_00e53cb0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e53ce0  Unwind@00e53ce0

void Unwind_00e53ce0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + 4));
  return;
}



// 00e53d10  Unwind@00e53d10

void Unwind_00e53d10(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x30));
  return;
}



// 00e53d40  Unwind@00e53d40

void Unwind_00e53d40(void)

{
  Member_FreeIfSet_004dc090();
  return;
}



// 00e53d70  Unwind@00e53d70

void Unwind_00e53d70(void)

{
  Member_FreeIfSet_004dc090();
  return;
}



// 00e53d7b  Unwind@00e53d7b

void Unwind_00e53d7b(void)

{
  Member_FreeIfSet_004dc090();
  return;
}



// 00e53db0  Unwind@00e53db0

void Unwind_00e53db0(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6628));
  return;
}



// 00e53dbb  Unwind@00e53dbb

void Unwind_00e53dbb(void)

{
  int unaff_EBP;
  
  IO::Stream::ctor_dtor((Stream *)(unaff_EBP + -0x6660));
  return;
}



// 00e53e00  Unwind@00e53e00

void Unwind_00e53e00(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6628));
  return;
}



// 00e53e0b  Unwind@00e53e0b

void Unwind_00e53e0b(void)

{
  int unaff_EBP;
  
  IO::Stream::ctor_dtor((Stream *)(unaff_EBP + -0x6660));
  return;
}



// 00e53e50  Unwind@00e53e50

void Unwind_00e53e50(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6628));
  return;
}



// 00e53e5b  Unwind@00e53e5b

void Unwind_00e53e5b(void)

{
  int unaff_EBP;
  
  IO::Stream::ctor_dtor((Stream *)(unaff_EBP + -0x6660));
  return;
}



// 00e53e66  Unwind@00e53e66

void Unwind_00e53e66(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x6670));
  return;
}



// 00e53e74  Unwind@00e53e74

void Unwind_00e53e74(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x6670));
  return;
}



// 00e53eb0  Unwind@00e53eb0

void Unwind_00e53eb0(void)

{
  int unaff_EBP;
  
  gaia::MoverAI::ctor_dtor(*(MoverAI **)(unaff_EBP + -0x10));
  return;
}



// 00e53eb8  Unwind@00e53eb8

void Unwind_00e53eb8(void)

{
  Vec_FreeAndClearB();
  return;
}



// 00e53ec6  Unwind@00e53ec6

void Unwind_00e53ec6(void)

{
  Vec_FreeAndClearB();
  return;
}



// 00e53ed4  Unwind@00e53ed4

void Unwind_00e53ed4(void)

{
  Vec_FreeAndClearB();
  return;
}



// 00e53ee2  Unwind@00e53ee2

void Unwind_00e53ee2(void)

{
  Vec_FreeAndClearB();
  return;
}



// 00e53ef0  Unwind@00e53ef0

void Unwind_00e53ef0(void)

{
  StrBuf_Release();
  return;
}



// 00e53efe  Unwind@00e53efe

void Unwind_00e53efe(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e53f30  Unwind@00e53f30

void Unwind_00e53f30(void)

{
  int unaff_EBP;
  
  gaia::MoverAI::ctor_dtor(*(MoverAI **)(unaff_EBP + -0x18));
  return;
}



// 00e53f38  Unwind@00e53f38

void Unwind_00e53f38(void)

{
  Vec_FreeAndClearB();
  return;
}



// 00e53f46  Unwind@00e53f46

void Unwind_00e53f46(void)

{
  Vec_FreeAndClearB();
  return;
}



// 00e53f54  Unwind@00e53f54

void Unwind_00e53f54(void)

{
  Vec_FreeAndClearB();
  return;
}



// 00e53f62  Unwind@00e53f62

void Unwind_00e53f62(void)

{
  Vec_FreeAndClearB();
  return;
}



// 00e53f70  Unwind@00e53f70

void Unwind_00e53f70(void)

{
  StrBuf_Release();
  return;
}



// 00e53f7e  Unwind@00e53f7e

void Unwind_00e53f7e(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e53fb0  Unwind@00e53fb0

void Unwind_00e53fb0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e53fbb  Unwind@00e53fbb

void Unwind_00e53fbb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e53ff0  Unwind@00e53ff0

void Unwind_00e53ff0(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -300));
  return;
}



// 00e53ffb  Unwind@00e53ffb

void Unwind_00e53ffb(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x30));
  return;
}



// 00e54003  Unwind@00e54003

void Unwind_00e54003(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0xe4));
  return;
}



// 00e5400e  Unwind@00e5400e

void Unwind_00e5400e(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x54));
  return;
}



// 00e54016  Unwind@00e54016

void Unwind_00e54016(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x9c));
  return;
}



// 00e54021  Unwind@00e54021

void Unwind_00e54021(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x108));
  return;
}



// 00e5402c  Unwind@00e5402c

void Unwind_00e5402c(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0xc0));
  return;
}



// 00e54037  Unwind@00e54037

void Unwind_00e54037(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x1a8));
  return;
}



// 00e54042  Unwind@00e54042

void Unwind_00e54042(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x78));
  return;
}



// 00e5404a  Unwind@00e5404a

void Unwind_00e5404a(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x160));
  return;
}



// 00e54055  Unwind@00e54055

void Unwind_00e54055(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x184));
  return;
}



// 00e54090  Unwind@00e54090

void Unwind_00e54090(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0x94));
  return;
}



// 00e5409b  Unwind@00e5409b

void Unwind_00e5409b(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0xb8));
  return;
}



// 00e540a6  Unwind@00e540a6

void Unwind_00e540a6(void)

{
  int unaff_EBP;
  
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)(unaff_EBP + -0xdc));
  return;
}



// 00e540e0  Unwind@00e540e0

void Unwind_00e540e0(void)

{
  Vector_FreeAndClearC();
  return;
}



// 00e54110  Unwind@00e54110

void Unwind_00e54110(void)

{
  StrBuf_Release();
  return;
}



// 00e5411b  Unwind@00e5411b

void Unwind_00e5411b(void)

{
  StrBuf_Release();
  return;
}



// 00e54126  Unwind@00e54126

void Unwind_00e54126(void)

{
  StrBuf_Release();
  return;
}



// 00e54131  Unwind@00e54131

void Unwind_00e54131(void)

{
  StrBuf_Release();
  return;
}



// 00e5413c  Unwind@00e5413c

void Unwind_00e5413c(void)

{
  StrBuf_Release();
  return;
}



// 00e54147  Unwind@00e54147

void Unwind_00e54147(void)

{
  StrBuf_Release();
  return;
}



// 00e54152  Unwind@00e54152

void Unwind_00e54152(void)

{
  StrBuf_Release();
  return;
}



// 00e54190  Unwind@00e54190

void Unwind_00e54190(void)

{
  int unaff_EBP;
  
  Netlib::LocalUser::ctor_dtor(*(LocalUser **)(unaff_EBP + -0x10));
  return;
}



// 00e541c0  Unwind@00e541c0

void Unwind_00e541c0(void)

{
  int unaff_EBP;
  
  Netlib::LocalUser::ctor_dtor(*(LocalUser **)(unaff_EBP + -0x10));
  return;
}



// 00e541f0  Unwind@00e541f0

void Unwind_00e541f0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e541f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e54220  Unwind@00e54220

void Unwind_00e54220(void)

{
  int unaff_EBP;
  
  Generic::Obfuscated::ctor_dtor(*(Obfuscated **)(unaff_EBP + -0x10));
  return;
}



// 00e54250  Unwind@00e54250

void Unwind_00e54250(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e54280  Unwind@00e54280

void Unwind_00e54280(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e542b0  Unwind@00e542b0

void Unwind_00e542b0(void)

{
  int unaff_EBP;
  
  Generic::Obfuscated::ctor_dtor(*(Obfuscated **)(unaff_EBP + -0x10));
  return;
}



// 00e542e0  Unwind@00e542e0

void Unwind_00e542e0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e542eb  Unwind@00e542eb

void Unwind_00e542eb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e54320  Unwind@00e54320

void Unwind_00e54320(void)

{
  StrBuf_Release();
  return;
}



// 00e54328  Unwind@00e54328

void Unwind_00e54328(void)

{
  StrBuf_Release();
  return;
}



// 00e54330  Unwind@00e54330

void Unwind_00e54330(void)

{
  StrBuf_Release();
  return;
}



// 00e54360  Unwind@00e54360

void Unwind_00e54360(void)

{
  DAT_019541d4 = DAT_019541d4 & 0xfffffffe;
  return;
}



// 00e54390  Unwind@00e54390

void Unwind_00e54390(void)

{
  StrBuf_Release();
  return;
}



// 00e54398  Unwind@00e54398

void Unwind_00e54398(void)

{
  StrBuf_Release();
  return;
}



// 00e543a0  Unwind@00e543a0

void Unwind_00e543a0(void)

{
  StrBuf_Release();
  return;
}



// 00e543a8  Unwind@00e543a8

void Unwind_00e543a8(void)

{
  StrBuf_Release();
  return;
}



// 00e543d0  Unwind@00e543d0

void Unwind_00e543d0(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e54400  Unwind@00e54400

void Unwind_00e54400(void)

{
  StrBuf_Release();
  return;
}



// 00e5440b  Unwind@00e5440b

void Unwind_00e5440b(void)

{
  StrBuf_Release();
  return;
}



// 00e54416  Unwind@00e54416

void Unwind_00e54416(void)

{
  StrBuf_Release();
  return;
}



// 00e54421  Unwind@00e54421

void Unwind_00e54421(void)

{
  StrBuf_Release();
  return;
}



// 00e5442c  Unwind@00e5442c

void Unwind_00e5442c(void)

{
  StrBuf_Release();
  return;
}



// 00e54437  Unwind@00e54437

void Unwind_00e54437(void)

{
  StrBuf_Release();
  return;
}



// 00e54470  Unwind@00e54470

void Unwind_00e54470(void)

{
  StrBuf_Release();
  return;
}



// 00e54478  Unwind@00e54478

void Unwind_00e54478(void)

{
  StrBuf_Release();
  return;
}



// 00e54480  Unwind@00e54480

void Unwind_00e54480(void)

{
  StrBuf_Release();
  return;
}



// 00e54488  Unwind@00e54488

void Unwind_00e54488(void)

{
  StrBuf_Release();
  return;
}



// 00e54490  Unwind@00e54490

void Unwind_00e54490(void)

{
  StrBuf_Release();
  return;
}



// 00e544c0  Unwind@00e544c0

void Unwind_00e544c0(void)

{
  StrBuf_Release();
  return;
}



// 00e544c8  Unwind@00e544c8

void Unwind_00e544c8(void)

{
  StrBuf_Release();
  return;
}



// 00e544d0  Unwind@00e544d0

void Unwind_00e544d0(void)

{
  StrBuf_Release();
  return;
}



// 00e544d8  Unwind@00e544d8

void Unwind_00e544d8(void)

{
  StrBuf_Release();
  return;
}



// 00e544e0  Unwind@00e544e0

void Unwind_00e544e0(void)

{
  StrBuf_Release();
  return;
}



// 00e54510  Unwind@00e54510

void Unwind_00e54510(void)

{
  int unaff_EBP;
  
  Havok::BaseRayCaster::ctor_dtor((BaseRayCaster *)(unaff_EBP + -0xe0));
  return;
}



// 00e5451b  Unwind@00e5451b

void Unwind_00e5451b(void)

{
  w_InterlockedExchangeAdd();
  return;
}



// 00e54550  Unwind@00e54550

void Unwind_00e54550(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e54553. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e54580  Unwind@00e54580

void Unwind_00e54580(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e54583. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e545b0  Unwind@00e545b0

void Unwind_00e545b0(void)

{
  DAT_019541e8 = DAT_019541e8 & 0xfffffffe;
  return;
}



// 00e545e0  Unwind@00e545e0

void Unwind_00e545e0(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6630));
  return;
}



// 00e54620  Unwind@00e54620

void Unwind_00e54620(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e54660  Unwind@00e54660

void Unwind_00e54660(void)

{
  int unaff_EBP;
  
  Adept::Player::ctor_dtor(*(Player **)(unaff_EBP + -0x14));
  return;
}



// 00e54668  Unwind@00e54668

void Unwind_00e54668(void)

{
  Obj_DestroyAndFreeMember();
  return;
}



// 00e54676  Unwind@00e54676

void Unwind_00e54676(void)

{
  Obj_DestroyAndFreeField4C();
  return;
}



// 00e54684  Unwind@00e54684

void Unwind_00e54684(void)

{
  StrBuf_Release();
  return;
}



// 00e54692  Unwind@00e54692

void Unwind_00e54692(void)

{
  Vec_ResetAndFreeB();
  return;
}



// 00e546a0  Unwind@00e546a0

void Unwind_00e546a0(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_
            ((void *)(*(int *)(unaff_EBP + -0x14) + 0x2e8),8,2,Wrap_FreeMemberPtr);
  return;
}



// 00e546b8  Unwind@00e546b8

void Unwind_00e546b8(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_
            ((void *)(*(int *)(unaff_EBP + -0x14) + 0x2f8),8,2,Wrap_FreeMemberPtr);
  return;
}



// 00e546d0  Unwind@00e546d0

void Unwind_00e546d0(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_
            ((void *)(*(int *)(unaff_EBP + -0x14) + 0x428),8,2,(_func_void_void_ptr *)&LAB_0072ee30)
  ;
  return;
}



// 00e546e8  Unwind@00e546e8

void Unwind_00e546e8(void)

{
  Wrap_ObfuscatedCtor();
  return;
}



// 00e546f6  Unwind@00e546f6

void Unwind_00e546f6(void)

{
  int unaff_EBP;
  
  Generic::Obfuscated::ctor_dtor(*(Obfuscated **)(unaff_EBP + -0x10));
  return;
}



// 00e54720  Unwind@00e54720

void Unwind_00e54720(void)

{
  int unaff_EBP;
  
  Adept::Player::ctor_dtor(*(Player **)(unaff_EBP + -0x1c));
  return;
}



// 00e54728  Unwind@00e54728

void Unwind_00e54728(void)

{
  Obj_DestroyAndFreeMember();
  return;
}



// 00e54736  Unwind@00e54736

void Unwind_00e54736(void)

{
  Obj_DestroyAndFreeField4C();
  return;
}



// 00e54744  Unwind@00e54744

void Unwind_00e54744(void)

{
  StrBuf_Release();
  return;
}



// 00e54752  Unwind@00e54752

void Unwind_00e54752(void)

{
  Vec_ResetAndFreeB();
  return;
}



// 00e54760  Unwind@00e54760

void Unwind_00e54760(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_
            ((void *)(*(int *)(unaff_EBP + -0x1c) + 0x2e8),8,2,Wrap_FreeMemberPtr);
  return;
}



// 00e54778  Unwind@00e54778

void Unwind_00e54778(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_
            ((void *)(*(int *)(unaff_EBP + -0x1c) + 0x2f8),8,2,Wrap_FreeMemberPtr);
  return;
}



// 00e54790  Unwind@00e54790

void Unwind_00e54790(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_
            ((void *)(*(int *)(unaff_EBP + -0x1c) + 0x428),8,2,(_func_void_void_ptr *)&LAB_0072ee30)
  ;
  return;
}



// 00e547a8  Unwind@00e547a8

void Unwind_00e547a8(void)

{
  Wrap_ObfuscatedCtor();
  return;
}



// 00e547e0  Unwind@00e547e0

void Unwind_00e547e0(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x28));
  return;
}



// 00e547eb  Unwind@00e547eb

void Unwind_00e547eb(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x28));
  return;
}



// 00e547f6  Unwind@00e547f6

void Unwind_00e547f6(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x28));
  return;
}



// 00e54820  Unwind@00e54820

void Unwind_00e54820(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e54828  Unwind@00e54828

void Unwind_00e54828(void)

{
  DAT_019578ec = DAT_019578ec & 0xfffffffe;
  return;
}



// 00e54860  Unwind@00e54860

void Unwind_00e54860(void)

{
  DAT_01957900 = DAT_01957900 & 0xfffffffe;
  return;
}



// 00e5486e  Unwind@00e5486e

void Unwind_00e5486e(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e548a0  Unwind@00e548a0

void Unwind_00e548a0(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e548d0  Unwind@00e548d0

void Unwind_00e548d0(void)

{
  DAT_01957914 = DAT_01957914 & 0xfffffffe;
  return;
}



// 00e548de  Unwind@00e548de

void Unwind_00e548de(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e54910  Unwind@00e54910

void Unwind_00e54910(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e5491b  Unwind@00e5491b

void Unwind_00e5491b(void)

{
  int unaff_EBP;
  
  Netlib::Bitstream::ctor_dtor((Bitstream *)(unaff_EBP + -0xa4));
  return;
}



// 00e54950  Unwind@00e54950

void Unwind_00e54950(void)

{
  Dtor_FreeSelf();
  return;
}



// 00e54990  Unwind@00e54990

void Unwind_00e54990(void)

{
  RefBuf_ReleaseMember();
  return;
}



// 00e54998  Unwind@00e54998

void Unwind_00e54998(void)

{
  StrBuf_Release();
  return;
}



// 00e549d0  Unwind@00e549d0

void Unwind_00e549d0(void)

{
  int unaff_EBP;
  
  Wrap_NotifyCode0x71(*(undefined4 *)(unaff_EBP + -0x10));
  return;
}



// 00e54a00  Unwind@00e54a00

void Unwind_00e54a00(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e54a40  Unwind@00e54a40

void Unwind_00e54a40(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e54a4b  Unwind@00e54a4b

void Unwind_00e54a4b(void)

{
  int unaff_EBP;
  
  Netlib::Bitstream::ctor_dtor((Bitstream *)(unaff_EBP + -0x198));
  return;
}



// 00e54a56  Unwind@00e54a56

void Unwind_00e54a56(void)

{
  w_LeaveCriticalSection();
  return;
}



// 00e54a61  Unwind@00e54a61

void Unwind_00e54a61(void)

{
  Network_CheckLockHoldTime();
  return;
}



// 00e54aa0  Unwind@00e54aa0

void Unwind_00e54aa0(void)

{
  Str_ReleaseRefPair();
  return;
}



// 00e54ad0  Unwind@00e54ad0

void Unwind_00e54ad0(void)

{
  Str_ReleaseRefPair();
  return;
}



// 00e54adb  Unwind@00e54adb

void Unwind_00e54adb(void)

{
  RefStr_Release2();
  return;
}



// 00e54b20  Unwind@00e54b20

void Unwind_00e54b20(void)

{
  TableRef_ReleaseEntry();
  return;
}



// 00e54b50  Unwind@00e54b50

void Unwind_00e54b50(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e54b80  Unwind@00e54b80

void Unwind_00e54b80(void)

{
  int unaff_EBP;
  
  Wrap_FreeWithAllocator(*(undefined4 *)(unaff_EBP + -0x1c));
  return;
}



// 00e54b8b  Unwind@00e54b8b

void Unwind_00e54b8b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e54bc0  Unwind@00e54bc0

void Unwind_00e54bc0(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6628));
  return;
}



// 00e54c00  Unwind@00e54c00

void Unwind_00e54c00(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e54c03. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e54c30  Unwind@00e54c30

void Unwind_00e54c30(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e54c33. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e54c60  Unwind@00e54c60

void Unwind_00e54c60(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e54c63. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e54c90  Unwind@00e54c90

void Unwind_00e54c90(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e54c93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e54cc0  Unwind@00e54cc0

void Unwind_00e54cc0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e54cc3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e54cf0  Unwind@00e54cf0

void Unwind_00e54cf0(void)

{
  int unaff_EBP;
  
                    /* WARNING: Could not recover jumptable at 0x00e54cf3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(unaff_EBP + -0x50))
  ;
  return;
}



// 00e54d40  Unwind@00e54d40

void Unwind_00e54d40(void)

{
  int unaff_EBP;
  
  Stub_NoopB(*(undefined4 *)(unaff_EBP + -0x10),*(undefined4 *)(unaff_EBP + 4));
  return;
}



// 00e54db0  Unwind@00e54db0

void Unwind_00e54db0(void)

{
  TableRef_ReleaseEntry();
  return;
}



// 00e54de0  Unwind@00e54de0

void Unwind_00e54de0(void)

{
  int unaff_EBP;
  
  Stub_NoopB(*(undefined4 *)(unaff_EBP + -0x18),*(undefined4 *)(unaff_EBP + 0xc));
  return;
}



// 00e54e10  Unwind@00e54e10

void Unwind_00e54e10(void)

{
  Vec_FreeAndClearB();
  return;
}



// 00e54e18  Unwind@00e54e18

void Unwind_00e54e18(void)

{
  int unaff_EBP;
  
  Stub_NoopB(*(undefined4 *)(unaff_EBP + -0x18),*(undefined4 *)(unaff_EBP + 8));
  return;
}



// 00e54e50  Unwind@00e54e50

void Unwind_00e54e50(void)

{
  Vec_FreeAndClearB();
  return;
}



// 00e54e58  Unwind@00e54e58

void Unwind_00e54e58(void)

{
  int unaff_EBP;
  
  Stub_NoopB(*(undefined4 *)(unaff_EBP + -0x18),*(undefined4 *)(unaff_EBP + 8));
  return;
}



// 00e54e90  Unwind@00e54e90

void Unwind_00e54e90(void)

{
  Vec_DestroyElements0x2c();
  return;
}



// 00e54e98  Unwind@00e54e98

void Unwind_00e54e98(void)

{
  StrRef_ReleasePair();
  return;
}



// 00e54ea0  Unwind@00e54ea0

void Unwind_00e54ea0(void)

{
  StrBuf_Release();
  return;
}



// 00e54ea8  Unwind@00e54ea8

void Unwind_00e54ea8(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x5c) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x5c) = *(uint *)(unaff_EBP + -0x5c) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e54ec1  Unwind@00e54ec1

void Unwind_00e54ec1(void)

{
  Vec_DestroyElements0x2c();
  return;
}



// 00e54ec9  Unwind@00e54ec9

void Unwind_00e54ec9(void)

{
  StrRef_ReleasePair();
  return;
}



// 00e54ed1  Unwind@00e54ed1

void Unwind_00e54ed1(void)

{
  StrRef_ReleasePair();
  return;
}



// 00e54ed9  Unwind@00e54ed9

void Unwind_00e54ed9(void)

{
  StrBuf_Release();
  return;
}



// 00e54f00  Unwind@00e54f00

void Unwind_00e54f00(void)

{
  Vec_DestroyElements0x2c();
  return;
}



// 00e54f08  Unwind@00e54f08

void Unwind_00e54f08(void)

{
  StrRef_ReleasePair();
  return;
}



// 00e54f10  Unwind@00e54f10

void Unwind_00e54f10(void)

{
  StrBuf_Release();
  return;
}



// 00e54f18  Unwind@00e54f18

void Unwind_00e54f18(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x4c) & 1) == 0) {
    return;
  }
  *(uint *)(unaff_EBP + -0x4c) = *(uint *)(unaff_EBP + -0x4c) & 0xfffffffe;
  StrBuf_Release();
  return;
}



// 00e54f50  Unwind@00e54f50

void Unwind_00e54f50(void)

{
  int unaff_EBP;
  
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)(unaff_EBP + -0x6628));
  return;
}



// 00e54f5b  Unwind@00e54f5b

void Unwind_00e54f5b(void)

{
  TableRef_ReleaseEntry();
  return;
}



// 00e54fc0  Unwind@00e54fc0

void Unwind_00e54fc0(void)

{
  Vec_FreeAndClearB();
  return;
}



// 00e54ff0  Unwind@00e54ff0

void Unwind_00e54ff0(void)

{
  Pool_ReleaseSlotLocked();
  return;
}



// 00e54ff8  Unwind@00e54ff8

void Unwind_00e54ff8(void)

{
  Mem_FreeIfSet();
  return;
}



// 00e55003  Unwind@00e55003

void Unwind_00e55003(void)

{
  Obj_ReleaseAndForward();
  return;
}



// 00e5500e  Unwind@00e5500e

void Unwind_00e5500e(void)

{
  Node_UnlinkAndDelete();
  return;
}



// 00e55019  Unwind@00e55019

void Unwind_00e55019(void)

{
  Class_FreeBlockWithDtor();
  return;
}



// 00e55027  Unwind@00e55027

void Unwind_00e55027(void)

{
  Obj_DestroyOwnedArray();
  return;
}



// 00e55035  Unwind@00e55035

void Unwind_00e55035(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e55043  Unwind@00e55043

void Unwind_00e55043(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e55051  Unwind@00e55051

void Unwind_00e55051(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e5505f  Unwind@00e5505f

void Unwind_00e5505f(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e5506d  Unwind@00e5506d

void Unwind_00e5506d(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e5507b  Unwind@00e5507b

void Unwind_00e5507b(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e55089  Unwind@00e55089

void Unwind_00e55089(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e55097  Unwind@00e55097

void Unwind_00e55097(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e550a5  Unwind@00e550a5

void Unwind_00e550a5(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e550b3  Unwind@00e550b3

void Unwind_00e550b3(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e550c1  Unwind@00e550c1

void Unwind_00e550c1(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e550cf  Unwind@00e550cf

void Unwind_00e550cf(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e550dd  Unwind@00e550dd

void Unwind_00e550dd(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e550eb  Unwind@00e550eb

void Unwind_00e550eb(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e550f9  Unwind@00e550f9

void Unwind_00e550f9(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e55107  Unwind@00e55107

void Unwind_00e55107(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e55115  Unwind@00e55115

void Unwind_00e55115(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e55123  Unwind@00e55123

void Unwind_00e55123(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e55131  Unwind@00e55131

void Unwind_00e55131(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e5513f  Unwind@00e5513f

void Unwind_00e5513f(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e5514d  Unwind@00e5514d

void Unwind_00e5514d(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e5515b  Unwind@00e5515b

void Unwind_00e5515b(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e55169  Unwind@00e55169

void Unwind_00e55169(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e55177  Unwind@00e55177

void Unwind_00e55177(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e55185  Unwind@00e55185

void Unwind_00e55185(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e55193  Unwind@00e55193

void Unwind_00e55193(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e551a1  Unwind@00e551a1

void Unwind_00e551a1(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e551af  Unwind@00e551af

void Unwind_00e551af(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e551bd  Unwind@00e551bd

void Unwind_00e551bd(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e551cb  Unwind@00e551cb

void Unwind_00e551cb(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e551d9  Unwind@00e551d9

void Unwind_00e551d9(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e551e7  Unwind@00e551e7

void Unwind_00e551e7(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e551f5  Unwind@00e551f5

void Unwind_00e551f5(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e55203  Unwind@00e55203

void Unwind_00e55203(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e55211  Unwind@00e55211

void Unwind_00e55211(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e5521f  Unwind@00e5521f

void Unwind_00e5521f(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e5522d  Unwind@00e5522d

void Unwind_00e5522d(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e5523b  Unwind@00e5523b

void Unwind_00e5523b(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e55249  Unwind@00e55249

void Unwind_00e55249(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e55257  Unwind@00e55257

void Unwind_00e55257(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e55265  Unwind@00e55265

void Unwind_00e55265(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e55273  Unwind@00e55273

void Unwind_00e55273(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e55281  Unwind@00e55281

void Unwind_00e55281(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e5528f  Unwind@00e5528f

void Unwind_00e5528f(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e5529d  Unwind@00e5529d

void Unwind_00e5529d(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e552ab  Unwind@00e552ab

void Unwind_00e552ab(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e552b9  Unwind@00e552b9

void Unwind_00e552b9(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e552c7  Unwind@00e552c7

void Unwind_00e552c7(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e552d5  Unwind@00e552d5

void Unwind_00e552d5(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e552e3  Unwind@00e552e3

void Unwind_00e552e3(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e552f1  Unwind@00e552f1

void Unwind_00e552f1(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e552ff  Unwind@00e552ff

void Unwind_00e552ff(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e5530d  Unwind@00e5530d

void Unwind_00e5530d(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e5531b  Unwind@00e5531b

void Unwind_00e5531b(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e55329  Unwind@00e55329

void Unwind_00e55329(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e55337  Unwind@00e55337

void Unwind_00e55337(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e55345  Unwind@00e55345

void Unwind_00e55345(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e55353  Unwind@00e55353

void Unwind_00e55353(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e55361  Unwind@00e55361

void Unwind_00e55361(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e5536f  Unwind@00e5536f

void Unwind_00e5536f(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e5537d  Unwind@00e5537d

void Unwind_00e5537d(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e5538b  Unwind@00e5538b

void Unwind_00e5538b(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e55399  Unwind@00e55399

void Unwind_00e55399(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e553a7  Unwind@00e553a7

void Unwind_00e553a7(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e553b5  Unwind@00e553b5

void Unwind_00e553b5(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e553c3  Unwind@00e553c3

void Unwind_00e553c3(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e553d1  Unwind@00e553d1

void Unwind_00e553d1(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e553df  Unwind@00e553df

void Unwind_00e553df(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e553ed  Unwind@00e553ed

void Unwind_00e553ed(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e553fb  Unwind@00e553fb

void Unwind_00e553fb(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e55409  Unwind@00e55409

void Unwind_00e55409(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e55417  Unwind@00e55417

void Unwind_00e55417(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e55425  Unwind@00e55425

void Unwind_00e55425(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e55433  Unwind@00e55433

void Unwind_00e55433(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e55441  Unwind@00e55441

void Unwind_00e55441(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e5544f  Unwind@00e5544f

void Unwind_00e5544f(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e5545d  Unwind@00e5545d

void Unwind_00e5545d(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e5546b  Unwind@00e5546b

void Unwind_00e5546b(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e55479  Unwind@00e55479

void Unwind_00e55479(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e55487  Unwind@00e55487

void Unwind_00e55487(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e55495  Unwind@00e55495

void Unwind_00e55495(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e554a3  Unwind@00e554a3

void Unwind_00e554a3(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e554b1  Unwind@00e554b1

void Unwind_00e554b1(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}



// 00e554bf  Unwind@00e554bf

void Unwind_00e554bf(void)

{
  Obj_ClearPoisonAAAA_004eaa00();
  return;
}


