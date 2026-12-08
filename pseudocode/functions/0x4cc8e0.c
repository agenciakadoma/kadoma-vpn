// rea decompile_all
// name: FUN_004cc8e0
// address: 0x4cc8e0
// body: available
// range: 0x4cc8e0-0x4cca6d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004cc8e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int param_6)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  DWORD DVar5;
  undefined4 in_ECX;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  bool bVar10;
  int local_2c [4];
  undefined4 *local_1c;
  undefined4 *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005abc65;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (uint)(local_2c + 10);
  local_14 = uVar3;
  piVar6 = local_2c;
  piVar8 = &DAT_010b9828;
  uVar9 = 0xc;
  local_2c[0] = param_1;
  local_2c[1] = param_2;
  local_2c[2] = param_3;
  local_2c[3] = param_4;
  while (*piVar6 == *piVar8) {
    piVar6 = piVar6 + 1;
    piVar8 = piVar8 + 1;
    bVar10 = uVar9 < 4;
    uVar9 = uVar9 - 4;
    if (bVar10) {
      return;
    }
  }
  if (param_5 == 0 && param_6 == 0) {
    return;
  }
  local_1c = (undefined4 *)0x0;
  local_8 = 0;
  ExceptionList = &local_10;
  cVar2 = FUN_00578550(param_1,param_2,param_3,param_4,&local_1c);
  if (cVar2 != '\0') {
    local_18 = (undefined4 *)0x0;
    local_8 = CONCAT31(local_8._1_3_,1);
    cVar2 = FUN_00578830(param_5,param_6,&local_18);
    if (cVar2 != '\0') {
      LOCK();
      if (local_18 == (undefined4 *)0x0) {
        local_18 = (undefined4 *)0x0;
      }
      UNLOCK();
      if (local_18 == (undefined4 *)0x0) {
        puVar7 = (undefined4 *)0x0;
      }
      else {
        puVar7 = local_18 + -2;
      }
      LOCK();
      if (local_1c == (undefined4 *)0x0) {
        local_1c = (undefined4 *)0x0;
      }
      UNLOCK();
      if (local_1c == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = local_1c + -2;
      }
      FUN_004c7be0(in_ECX,puVar4,puVar7,param_1,param_2,param_3,param_4,param_5,param_6,uVar3);
    }
    puVar7 = local_18;
    LOCK();
    local_18 = (undefined4 *)0x0;
    UNLOCK();
    if (puVar7 != (undefined4 *)0x0) {
      LOCK();
      piVar6 = puVar7 + 1;
      iVar1 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar1 + -1 < 0) {
        DVar5 = GetLastError();
        (**(code **)*puVar7)(1);
        SetLastError(DVar5);
      }
    }
  }
  puVar7 = local_1c;
  LOCK();
  local_1c = (undefined4 *)0x0;
  UNLOCK();
  if (puVar7 == (undefined4 *)0x0) {
    ExceptionList = local_10;
    return;
  }
  LOCK();
  piVar6 = puVar7 + 1;
  iVar1 = *piVar6;
  *piVar6 = *piVar6 + -1;
  UNLOCK();
  if (iVar1 + -1 < 0) {
    DVar5 = GetLastError();
    (**(code **)*puVar7)(1);
    SetLastError(DVar5);
    ExceptionList = local_10;
    return;
  }
  ExceptionList = local_10;
  return;
}

