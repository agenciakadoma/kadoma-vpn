// rea decompile_all
// name: FUN_004723b0
// address: 0x4723b0
// body: available
// range: 0x4723b0-0x4725ed inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004723b0(Data *param_1,byte param_2)

{
  Data *pDVar1;
  int iVar2;
  undefined4 *puVar3;
  Data *pDVar4;
  byte bVar5;
  bool bVar6;
  uint uVar7;
  int *piVar8;
  void **ppvVar9;
  undefined4 *in_ECX;
  Data *pDVar10;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  uint local_7c;
  int local_78;
  undefined1 local_74 [16];
  undefined4 *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0059fbed;
  local_10 = ExceptionList;
  uVar7 = DAT_011299cc ^ (uint)(local_74 + 0x70);
  ExceptionList = &local_10;
  local_8 = 0;
  local_14 = uVar7;
  bVar6 = QListData::isEmpty((QListData *)&param_1);
  bVar5 = param_2;
  if (!bVar6) {
    if (((byte)DAT_0112dc40 & 1) != 0) {
      local_78 = QListData::size((QListData *)&param_1);
      piVar8 = (int *)FUN_00433ea0(param_1,uVar7);
      if ((*piVar8 != 1) && (*piVar8 != 0)) {
        FUN_0044cef0(*(undefined4 *)(param_1 + 4));
      }
      ppvVar9 = QListData::end((QListData *)&param_1);
      puVar3 = ppvVar9[-1];
      piVar8 = (int *)FUN_00433ea0(param_1);
      if ((*piVar8 != 1) && (*piVar8 != 0)) {
        FUN_0044cef0(*(undefined4 *)(param_1 + 4));
      }
      ppvVar9 = QListData::begin((QListData *)&param_1);
      local_90 = puVar3[1];
      local_60 = 0;
      local_7c = (uint)bVar5;
      local_94 = *puVar3;
      local_8c = *(undefined4 *)*ppvVar9;
      local_88 = *(undefined4 *)((int)*ppvVar9 + 4);
      local_84 = *in_ECX;
      local_64 = &local_84;
      local_54 = &local_8c;
      local_44 = &local_94;
      local_34 = &local_78;
      local_24 = &local_7c;
      local_80 = in_ECX[1];
      local_5c = 8;
      local_58 = 0;
      local_50 = 0;
      local_4c = 8;
      local_48 = 0;
      local_40 = 0;
      local_3c = 8;
      local_38 = 0;
      local_30 = 0;
      local_2c = 4;
      local_28 = 0;
      local_20 = 0;
      local_1c = 4;
      local_18 = 0;
      FUN_0043ae20(&DAT_01112030,&DAT_005dac10,0,6,local_74);
    }
    if (bVar5 != 0) {
      *(undefined1 *)(in_ECX + 3) = 1;
    }
    FUN_00473a80(&param_1);
  }
  local_8 = 1;
  piVar8 = (int *)FUN_00433ea0(param_1,uVar7);
  if (*piVar8 != 0) {
    if (*piVar8 == -1) {
      ExceptionList = local_10;
      return;
    }
    piVar8 = (int *)FUN_00433eb0(param_1);
    LOCK();
    iVar2 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar2 != 1) {
      ExceptionList = local_10;
      return;
    }
  }
  pDVar4 = param_1;
  pDVar1 = param_1 + (*(int *)(param_1 + 8) + 4) * 4;
  pDVar10 = param_1 + (*(int *)(param_1 + 0xc) + 4) * 4;
  while (pDVar10 != pDVar1) {
    pDVar10 = pDVar10 + -4;
    FUN_005951ba(*(undefined4 *)pDVar10,8);
  }
  QListData::dispose(pDVar4);
  ExceptionList = local_10;
  return;
}

