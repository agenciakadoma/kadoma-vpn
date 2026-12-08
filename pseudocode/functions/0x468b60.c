// rea decompile_all
// name: FUN_00468b60
// address: 0x468b60
// body: available
// range: 0x468b60-0x468dd4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00468c66) */
/* WARNING: Removing unreachable block (ram,0x00468c70) */

void FUN_00468b60(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  DWORD dwErrCode;
  int in_ECX;
  bool bVar8;
  undefined **local_60;
  QString local_5c [8];
  int local_54;
  int local_50;
  undefined4 local_4c;
  undefined **local_48;
  QString local_44 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 *local_38;
  undefined1 local_34 [16];
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059eb9d;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (uint)(local_34 + 0x30);
  ExceptionList = &local_10;
  local_54 = in_ECX + 8;
  local_4c = 0;
  local_14 = uVar3;
  iVar4 = FUN_00468b00(&param_1);
  if (iVar4 == 0) {
    local_38 = (undefined4 *)0x0;
    local_50 = FUN_00595419(0x1f8,&DAT_010bba89,uVar3);
    bVar8 = local_50 == 0;
    if (bVar8) {
      iVar4 = 0;
    }
    else {
      QString::QString(local_44);
      local_48 = FamRT::CUniversalString::vftable;
      uVar5 = FUN_0052e3d0();
      uVar6 = FUN_0052e050();
      local_8 = 3;
      local_4c = 7;
      uVar7 = FUN_00467820(&local_60,param_1,param_2);
      iVar4 = FUN_0057dbc0(&param_1,uVar7,uVar6,uVar5,&local_48,0,0,1);
    }
    if (iVar4 == 0) {
      local_38 = (undefined4 *)0x0;
    }
    else {
      local_38 = (undefined4 *)(iVar4 + 8);
      if (local_38 != (undefined4 *)0x0) {
        LOCK();
        *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
        UNLOCK();
      }
    }
    LOCK();
    UNLOCK();
    local_8 = 7;
    if (!bVar8) {
      local_60 = FamRT::CUniversalString::vftable;
      QString::~QString(local_5c);
      FUN_0052e070();
      FUN_0052e400();
    }
    local_8 = CONCAT31(local_8._1_3_,10);
    if (!bVar8) {
      local_48 = FamRT::CUniversalString::vftable;
      QString::~QString(local_44);
    }
    LOCK();
    if (local_38 == (undefined4 *)0x0) {
      local_38 = (undefined4 *)0x0;
    }
    UNLOCK();
    if (local_38 != (undefined4 *)0x0) {
      if (((byte)DAT_0112dc40 & 1) != 0) {
        local_40 = param_1;
        local_24 = &local_40;
        local_3c = param_2;
        local_20 = 0;
        local_1c = 8;
        local_18 = 0;
        FUN_0043ae20(&DAT_01112030,&DAT_005da7f8,0,2,local_34);
      }
      LOCK();
      if (local_38 == (undefined4 *)0x0) {
        local_38 = (undefined4 *)0x0;
      }
      UNLOCK();
      FUN_0057fe50(&DAT_0112ffd8);
      FUN_00469aa0(&local_3c,&param_1,&local_38);
      FUN_00469c30(&local_3c,&param_1);
      FUN_0046b740();
    }
    puVar2 = local_38;
    LOCK();
    local_38 = (undefined4 *)0x0;
    UNLOCK();
    if (puVar2 != (undefined4 *)0x0) {
      LOCK();
      piVar1 = puVar2 + 1;
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 + -1 < 0) {
        dwErrCode = GetLastError();
        (**(code **)*puVar2)(1);
        SetLastError(dwErrCode);
      }
    }
  }
  ExceptionList = local_10;
  return;
}

