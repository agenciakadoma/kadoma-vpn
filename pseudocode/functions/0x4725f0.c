// rea decompile_all
// name: FUN_004725f0
// address: 0x4725f0
// body: available
// range: 0x4725f0-0x47293d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004725f0(undefined4 param_1,undefined4 param_2)

{
  Data *pDVar1;
  Data *pDVar2;
  uint uVar3;
  int *piVar4;
  QMapNodeBase *pQVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *in_ECX;
  Data *pDVar8;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  Data *local_68;
  undefined1 local_64 [16];
  undefined4 *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 *local_34;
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
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059fc35;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (uint)(local_64 + 0x60);
  ExceptionList = &local_10;
  local_14 = uVar3;
  if (((byte)DAT_0112dc40 & 1) != 0) {
    local_70 = param_1;
    local_78 = *in_ECX;
    local_34 = &local_78;
    local_24 = &local_70;
    local_6c = param_2;
    local_74 = in_ECX[1];
    local_30 = 0;
    local_2c = 8;
    local_28 = 0;
    local_20 = 0;
    local_1c = 8;
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005dac40,0,3,&local_44);
  }
  if (*(char *)(in_ECX + 3) == '\0') {
    local_68 = (Data *)shared_null_exref;
    local_8 = 0;
    FUN_004755e0(param_1,param_2);
    FUN_004735c0(&local_68);
    *(undefined1 *)(in_ECX + 3) = 1;
    local_8 = 1;
    piVar4 = (int *)FUN_00433ea0(local_68,uVar3);
    if (*piVar4 != 0) {
      if (*piVar4 == -1) {
        ExceptionList = local_10;
        return;
      }
      piVar4 = (int *)FUN_00433eb0(local_68);
      LOCK();
      iVar6 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar6 != 1) {
        ExceptionList = local_10;
        return;
      }
    }
    pDVar2 = local_68;
    pDVar1 = local_68 + (*(int *)(local_68 + 8) + 4) * 4;
    pDVar8 = local_68 + (*(int *)(local_68 + 0xc) + 4) * 4;
    while (pDVar8 != pDVar1) {
      pDVar8 = pDVar8 + -4;
      FUN_005951ba(*(undefined4 *)pDVar8,8);
    }
    QListData::dispose(pDVar2);
    ExceptionList = local_10;
    return;
  }
  if (*(int *)(in_ECX[2] + 4) == 0) {
    ExceptionList = local_10;
    return;
  }
  pQVar5 = QMapNodeBase::previousNode((QMapNodeBase *)(in_ECX[2] + 8));
  FUN_00472c40();
  iVar6 = FUN_00473260(pQVar5 + 0x10);
  if (iVar6 != 0) goto LAB_0047282d;
  local_68 = (Data *)shared_null_exref;
  local_8 = 2;
  puVar7 = (undefined4 *)FUN_00473430(&local_74,pQVar5 + 0x10,&local_68);
  local_6c = *puVar7;
  local_8 = 3;
  piVar4 = (int *)FUN_00433ea0(local_68);
  if (*piVar4 == 0) {
LAB_004727dd:
    pDVar2 = local_68;
    pDVar1 = local_68 + (*(int *)(local_68 + 8) + 4) * 4;
    pDVar8 = local_68 + (*(int *)(local_68 + 0xc) + 4) * 4;
    while (pDVar8 != pDVar1) {
      pDVar8 = pDVar8 + -4;
      FUN_005951ba(*(undefined4 *)pDVar8,8);
    }
    QListData::dispose(pDVar2);
  }
  else if (*piVar4 != -1) {
    piVar4 = (int *)FUN_00433eb0(local_68);
    LOCK();
    iVar6 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar6 == 1) goto LAB_004727dd;
  }
  local_8 = 0xffffffff;
LAB_0047282d:
  if (((byte)DAT_0112dc40 & 1) != 0) {
    puVar7 = (undefined4 *)FUN_00473960();
    local_98 = *puVar7;
    local_94 = puVar7[1];
    puVar7 = (undefined4 *)FUN_004732b0();
    local_50 = 0;
    local_4c = 8;
    local_48 = 0;
    local_90 = *puVar7;
    local_8c = puVar7[1];
    local_88 = param_1;
    local_80 = *in_ECX;
    local_54 = &local_80;
    local_44 = &local_88;
    local_34 = &local_90;
    local_24 = &local_98;
    local_84 = param_2;
    local_7c = in_ECX[1];
    local_40 = 0;
    local_3c = 8;
    local_38 = 0;
    local_30 = 0;
    local_2c = 8;
    local_28 = 0;
    local_20 = 0;
    local_1c = 8;
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005dac50,0,5,local_64);
  }
  FUN_004755e0(param_1,param_2);
  ExceptionList = local_10;
  return;
}

