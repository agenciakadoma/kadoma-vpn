// rea decompile_all
// name: FUN_00402230
// address: 0x402230
// body: available
// range: 0x402230-0x402687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00402230(void)

{
  int *piVar1;
  uint uVar2;
  int **ppiVar3;
  code *pcVar4;
  int *local_104;
  QByteArray local_100 [4];
  undefined4 local_fc;
  QByteArray local_f8 [4];
  undefined4 local_f4;
  QByteArray local_f0 [4];
  undefined4 local_ec;
  QByteArray local_e8 [4];
  undefined4 local_e4;
  QByteArray local_e0 [4];
  undefined4 local_dc;
  QByteArray local_d8 [4];
  undefined4 local_d4;
  QByteArray local_d0 [4];
  undefined4 local_cc;
  QByteArray local_c8 [4];
  undefined4 local_c4;
  QByteArray local_c0 [4];
  undefined4 local_bc;
  QByteArray local_b8 [4];
  undefined4 local_b4;
  QByteArray local_b0 [4];
  undefined4 local_ac;
  QByteArray local_a8 [4];
  undefined4 local_a4;
  QByteArray local_a0 [4];
  undefined4 local_9c;
  QByteArray local_98 [4];
  undefined4 local_94;
  QByteArray local_90 [4];
  undefined4 local_8c;
  QByteArray local_88 [4];
  undefined4 local_84;
  QByteArray local_80 [4];
  undefined4 local_7c;
  QByteArray local_78 [4];
  undefined4 local_74;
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
  puStack_c = &LAB_0059ae43;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_104 = (int *)0x100;
  QByteArray::QByteArray(local_100,"self",-1);
  local_8 = 0;
  local_fc = 0x102;
  QByteArray::QByteArray(local_f8,"name",-1);
  local_8._0_1_ = 1;
  local_f4 = 0x103;
  QByteArray::QByteArray(local_f0,"msg",-1);
  local_8._0_1_ = 2;
  local_ec = 0x104;
  QByteArray::QByteArray(local_e8,"msgID",-1);
  local_8._0_1_ = 3;
  local_e4 = 0x108;
  QByteArray::QByteArray(local_e0,"showDay",-1);
  local_8._0_1_ = 4;
  local_dc = 0x107;
  QByteArray::QByteArray(local_d8,"showAvatar",-1);
  local_8._0_1_ = 5;
  local_d4 = 0x106;
  QByteArray::QByteArray(local_d0,"avatarColor",-1);
  local_8._0_1_ = 6;
  local_cc = 0x10a;
  QByteArray::QByteArray(local_c8,"dateTime",-1);
  local_8._0_1_ = 7;
  local_c4 = 0x10b;
  QByteArray::QByteArray(local_c0,"deleted",-1);
  local_8._0_1_ = 8;
  local_bc = 0x10c;
  QByteArray::QByteArray(local_b8,"replyMsgId",-1);
  local_8._0_1_ = 9;
  local_b4 = 0x10d;
  QByteArray::QByteArray(local_b0,"replyUserName",-1);
  local_8._0_1_ = 10;
  local_ac = 0x10e;
  QByteArray::QByteArray(local_a8,"replyUserRid",-1);
  local_8._0_1_ = 0xb;
  local_a4 = 0x10f;
  QByteArray::QByteArray(local_a0,"replyTxt",-1);
  local_8._0_1_ = 0xc;
  local_9c = 0x110;
  QByteArray::QByteArray(local_98,"replyAvatarColor",-1);
  local_8._0_1_ = 0xd;
  local_94 = 0x112;
  QByteArray::QByteArray(local_90,"isService",-1);
  local_8._0_1_ = 0xe;
  local_8c = 0x111;
  QByteArray::QByteArray(local_88,"sourceMissing",-1);
  local_8._0_1_ = 0xf;
  local_84 = 0x118;
  QByteArray::QByteArray(local_80,"needSource",-1);
  local_8._0_1_ = 0x10;
  local_7c = 0x101;
  QByteArray::QByteArray(local_78,"authorRID",-1);
  local_8._0_1_ = 0x11;
  local_74 = 0x114;
  QByteArray::QByteArray(local_70,"msgStatus",-1);
  local_8._0_1_ = 0x12;
  local_6c = 0x115;
  QByteArray::QByteArray(local_68,"edited",-1);
  local_8._0_1_ = 0x13;
  local_64 = 0x116;
  QByteArray::QByteArray(local_60,"editTime",-1);
  local_8._0_1_ = 0x14;
  local_5c = 0x117;
  QByteArray::QByteArray(local_58,"isVisible",-1);
  local_8._0_1_ = 0x15;
  local_54 = 0x119;
  QByteArray::QByteArray(local_50,"sortId",-1);
  local_8._0_1_ = 0x16;
  local_4c = 0x11a;
  QByteArray::QByteArray(local_48,"hasError",-1);
  local_8._0_1_ = 0x17;
  local_44 = 0x11b;
  QByteArray::QByteArray(local_40,"authorIgnored",-1);
  local_8._0_1_ = 0x18;
  local_3c = 0x11c;
  QByteArray::QByteArray(local_38,"forceShowIgnored",-1);
  local_8._0_1_ = 0x19;
  local_34 = 0x11d;
  QByteArray::QByteArray(local_30,"startIgnoredBlock",-1);
  local_8._0_1_ = 0x1a;
  local_2c = 0x11e;
  QByteArray::QByteArray(local_28,"addProgress",-1);
  local_8._0_1_ = 0x1b;
  local_24 = 0x11f;
  QByteArray::QByteArray(local_20,"doc",-1);
  local_8 = CONCAT31(local_8._1_3_,0x1c);
  local_1c = 0x120;
  QByteArray::QByteArray(local_18,"showDummyMessages",-1);
  local_8 = 0x1d;
  DAT_0112dcfc = shared_null_exref;
  FUN_0043c900();
  pcVar4 = rehash_exref;
  QHashData::rehash((QHashData *)DAT_0112dcfc,-0x1e);
  ppiVar3 = &local_104;
  do {
    FUN_0043c900();
    uVar2 = *(uint *)(DAT_0112dcfc + 0x1c) ^ (uint)*ppiVar3;
    local_14 = (int *)FUN_0043c9d0(ppiVar3,uVar2);
    if ((code *)*local_14 == DAT_0112dcfc) {
      if (*(int *)(DAT_0112dcfc + 0x18) <= *(int *)(DAT_0112dcfc + 0xc)) {
        (*pcVar4)(*(short *)(DAT_0112dcfc + 0x16) + 1);
        local_14 = (int *)FUN_0043c9d0(ppiVar3,uVar2);
      }
      piVar1 = QHashData::allocateNode((QHashData *)DAT_0112dcfc,4);
      *piVar1 = *local_14;
      piVar1[1] = uVar2;
      piVar1[2] = (int)*ppiVar3;
      QByteArray::QByteArray((QByteArray *)(piVar1 + 3),(QByteArray *)(ppiVar3 + 1));
      *local_14 = (int)piVar1;
      pcVar4 = rehash_exref;
      *(int *)(DAT_0112dcfc + 0xc) = *(int *)(DAT_0112dcfc + 0xc) + 1;
    }
    else {
      QByteArray::operator=((QByteArray *)((code *)*local_14 + 0xc),(QByteArray *)(ppiVar3 + 1));
    }
    ppiVar3 = ppiVar3 + 2;
  } while (ppiVar3 != &local_14);
  local_8 = 0xffffffff;
  _eh_vector_destructor_iterator_(&local_104,8,0x1e,FUN_0043bdf0);
  _atexit(FUN_005ca100);
  ExceptionList = local_10;
  return;
}

