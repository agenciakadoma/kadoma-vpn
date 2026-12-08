// rea decompile_all
// name: FUN_004473a0
// address: 0x4473a0
// body: available
// range: 0x4473a0-0x44788e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004473a0(void)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  QWindow *this;
  undefined4 *puVar5;
  BitMask<unsigned___int64,8,3> *pBVar6;
  BitMask<unsigned___int64,8,3> *pBVar7;
  int in_ECX;
  uint uVar8;
  QString QStack00000034;
  undefined1 auStack_16a [2];
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  uint local_118;
  uint local_114;
  uint local_110;
  uint local_10c;
  uint local_108;
  uint local_104;
  uint local_100;
  uint local_fc;
  uint local_f8 [5];
  undefined4 *local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 *local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  uint *local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  uint *local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  uint *local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 *local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  uint *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  uint *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  uint *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  uint *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  uint *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  uint *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0059a5f8;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  FUN_00571f00(auStack_16a + -10);
  bVar1 = FUN_00448170();
  FUN_00571f00(auStack_16a + -10);
  bVar2 = FUN_004ea940();
  this = (QWindow *)FUN_00446390();
  if ((this == (QWindow *)0x0) || (bVar3 = QWindow::isActive(this), !bVar3)) {
    uVar8 = (uint)(uint3)bVar1 << 8;
  }
  else {
    uVar8 = CONCAT31((uint3)bVar1,1);
  }
  FUN_004497f0();
  if (((byte)DAT_0112dc40 & 1) != 0) {
    local_140 = local_120;
    local_fc = uVar8 & 0xff;
    local_118 = (uint)bVar2;
    local_13c = local_11c;
    local_114 = uVar8 >> 8;
    local_110 = FUN_004eac20();
    local_110 = local_110 & 0xff;
    local_10c = FUN_00567020();
    local_10c = local_10c & 0xff;
    local_108 = (uint)*(byte *)(in_ECX + 0xd4);
    puVar5 = (undefined4 *)FUN_00571ee0();
    local_138 = *puVar5;
    local_134 = puVar5[1];
    local_104 = FUN_00572ea0();
    local_104 = local_104 & 0xff;
    local_100 = FUN_00572e60();
    local_100 = local_100 & 0xff;
    local_f8[0] = FUN_00572e80();
    local_f8[0] = local_f8[0] & 0xff;
    puVar5 = (undefined4 *)FUN_00571f00();
    local_130 = *puVar5;
    local_12c = puVar5[1];
    puVar5 = (undefined4 *)FUN_00571f20();
    local_e0 = 0;
    local_dc = 8;
    local_d8 = 0;
    local_128 = *puVar5;
    local_124 = puVar5[1];
    local_e4 = &local_128;
    local_d4 = &local_130;
    local_c4 = local_f8;
    local_b4 = &local_100;
    local_a4 = &local_104;
    local_d0 = 0;
    local_cc = 8;
    local_c8 = 0;
    local_c0 = 0;
    local_bc = 4;
    local_b8 = 0;
    local_b0 = 0;
    local_ac = 4;
    local_a8 = 0;
    local_a0 = 0;
    local_9c = 4;
    local_98 = 0;
    local_94 = &local_138;
    local_90 = 0;
    local_84 = &local_108;
    local_74 = &local_10c;
    local_64 = &local_110;
    local_54 = &local_114;
    local_44 = &local_118;
    local_34 = &local_fc;
    local_24 = &local_140;
    local_8c = 8;
    local_88 = 0;
    local_80 = 0;
    local_7c = 4;
    local_78 = 0;
    local_70 = 0;
    local_6c = 4;
    local_68 = 0;
    local_60 = 0;
    local_5c = 4;
    local_58 = 0;
    local_50 = 0;
    local_4c = 4;
    local_48 = 0;
    local_40 = 0;
    local_3c = 4;
    local_38 = 0;
    local_30 = 0;
    local_2c = 4;
    local_28 = 0;
    local_20 = 0;
    local_1c = 8;
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005d9270,0);
  }
  if ((((*(char *)(in_ECX + 0xd4) == '\0') && (cVar4 = FUN_00573170(), cVar4 != '\0')) &&
      (cVar4 = FUN_00567020(), cVar4 != '\0')) &&
     (((cVar4 = FUN_004eac20(), cVar4 != '\0' && (bVar2 == 0)) && ((char)(uVar8 >> 8) != '\0')))) {
    if ((char)uVar8 != '\0') {
      FUN_00571f00();
      cVar4 = FUN_00442b50();
      if (cVar4 != '\0') goto LAB_00447860;
    }
    cVar4 = FUN_004eacd0();
    if (cVar4 != '\0') {
      FUN_004f1390();
      cVar4 = FUN_004f1490();
      if (cVar4 != '\0') goto LAB_00447860;
    }
    pBVar6 = (BitMask<unsigned___int64,8,3> *)FUN_00567390();
    pBVar7 = (BitMask<unsigned___int64,8,3> *)FUN_00571ee0();
    bVar3 = phmap::container_internal::operator!=(pBVar7,pBVar6);
    if (bVar3) {
      local_f8[0] = 0;
      FUN_00571f00(auStack_16a + -10);
      FUN_00448050(local_f8);
      local_8 = CONCAT31(local_8._1_3_,1);
      LOCK();
      if (local_f8[0] == 0) {
        local_f8[0] = 0;
      }
      UNLOCK();
      if (local_f8[0] != 0) {
        LOCK();
        if (local_f8[0] == 0) {
          local_f8[0] = 0;
        }
        UNLOCK();
        FUN_004f26b0();
      }
      FUN_0043bd50();
    }
  }
LAB_00447860:
  QString::~QString(&QStack00000034);
  FUN_0052dd10();
  ExceptionList = local_10;
  return;
}

