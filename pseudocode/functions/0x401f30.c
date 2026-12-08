// rea decompile_all
// name: FUN_00401f30
// address: 0x401f30
// body: available
// range: 0x401f30-0x402181 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00401f30(void)

{
  int *piVar1;
  uint uVar2;
  int **ppiVar3;
  code *pcVar4;
  int *local_74;
  QByteArray local_70 [4];
  undefined4 local_6c;
  QByteArray local_68 [4];
  undefined4 local_64;
  QByteArray local_60 [4];
  undefined4 local_5c;
  QByteArray local_58 [4];
  undefined4 local_54;
  QByteArray local_50 [4];
  undefined4 local_4c;
  QByteArray local_48 [4];
  undefined4 local_44;
  QByteArray local_40 [4];
  undefined4 local_3c;
  QByteArray local_38 [4];
  undefined4 local_34;
  QByteArray local_30 [4];
  undefined4 local_2c;
  QByteArray local_28 [4];
  undefined4 local_24;
  QByteArray local_20 [4];
  undefined4 local_1c;
  QByteArray local_18 [4];
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00598680;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_74 = (int *)0x100;
  QByteArray::QByteArray(local_70,"chatName",-1);
  local_8 = 0;
  local_6c = 0x101;
  QByteArray::QByteArray(local_68,"p2p",-1);
  local_8._0_1_ = 1;
  local_64 = 0x102;
  QByteArray::QByteArray(local_60,"chatID",-1);
  local_8._0_1_ = 2;
  local_5c = 0x103;
  QByteArray::QByteArray(local_58,"colorRole",-1);
  local_8._0_1_ = 3;
  local_54 = 0x104;
  QByteArray::QByteArray(local_50,"admin",-1);
  local_8._0_1_ = 4;
  local_4c = 0x105;
  QByteArray::QByteArray(local_48,"reader",-1);
  local_8._0_1_ = 5;
  local_44 = 0x107;
  QByteArray::QByteArray(local_40,"online",-1);
  local_8._0_1_ = 6;
  local_3c = 0x108;
  QByteArray::QByteArray(local_38,"deleted",-1);
  local_8._0_1_ = 7;
  local_34 = 0x109;
  QByteArray::QByteArray(local_30,"hasUnread",-1);
  local_8._0_1_ = 8;
  local_2c = 0x106;
  QByteArray::QByteArray(local_28,"userRID",-1);
  local_8._0_1_ = 9;
  local_24 = 0x10a;
  QByteArray::QByteArray(local_20,"isGaming",-1);
  local_8 = CONCAT31(local_8._1_3_,10);
  local_1c = 0x10b;
  QByteArray::QByteArray(local_18,"chatRegionNotSupported",-1);
  local_8 = 0xb;
  DAT_0112dc50 = shared_null_exref;
  FUN_0043c900();
  pcVar4 = rehash_exref;
  QHashData::rehash((QHashData *)DAT_0112dc50,-0xc);
  ppiVar3 = &local_74;
  do {
    FUN_0043c900();
    uVar2 = *(uint *)(DAT_0112dc50 + 0x1c) ^ (uint)*ppiVar3;
    local_14 = (int *)FUN_0043c9d0(ppiVar3,uVar2);
    if ((code *)*local_14 == DAT_0112dc50) {
      if (*(int *)(DAT_0112dc50 + 0x18) <= *(int *)(DAT_0112dc50 + 0xc)) {
        (*pcVar4)(*(short *)(DAT_0112dc50 + 0x16) + 1);
        local_14 = (int *)FUN_0043c9d0(ppiVar3,uVar2);
      }
      piVar1 = QHashData::allocateNode((QHashData *)DAT_0112dc50,4);
      *piVar1 = *local_14;
      piVar1[1] = uVar2;
      piVar1[2] = (int)*ppiVar3;
      QByteArray::QByteArray((QByteArray *)(piVar1 + 3),(QByteArray *)(ppiVar3 + 1));
      *local_14 = (int)piVar1;
      pcVar4 = rehash_exref;
      *(int *)(DAT_0112dc50 + 0xc) = *(int *)(DAT_0112dc50 + 0xc) + 1;
    }
    else {
      QByteArray::operator=((QByteArray *)((code *)*local_14 + 0xc),(QByteArray *)(ppiVar3 + 1));
    }
    ppiVar3 = ppiVar3 + 2;
  } while (ppiVar3 != &local_14);
  local_8 = 0xffffffff;
  _eh_vector_destructor_iterator_(&local_74,8,0xc,FUN_0043bdf0);
  _atexit(FUN_005ca010);
  ExceptionList = local_10;
  return;
}

