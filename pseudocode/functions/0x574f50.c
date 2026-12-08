// rea decompile_all
// name: FUN_00574f50
// address: 0x574f50
// body: available
// range: 0x574f50-0x5750ee inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4
FUN_00574f50(int param_1,int param_2,char param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  DWORD dwErrCode;
  undefined4 *puVar6;
  undefined4 **ppuVar7;
  undefined4 uVar8;
  undefined1 local_20 [20];
  undefined4 *local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_20 + 0x1c);
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  uVar8 = 0;
  ppuVar7 = &local_c;
  local_c = (undefined4 *)0x0;
  uVar4 = FUN_0056ee80(local_20);
  cVar3 = FUN_00577ff0(uVar4,ppuVar7,uVar8);
  if (cVar3 == '\0') {
    iVar5 = FUN_00595419(0x7b0,&DAT_010bba89);
    if ((iVar5 == 0) || (iVar5 = FUN_00582b80(param_1,param_2), iVar5 == 0)) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)(iVar5 + 8);
      if (puVar6 != (undefined4 *)0x0) {
        LOCK();
        *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + 1;
        UNLOCK();
      }
    }
    puVar2 = local_c;
    LOCK();
    UNLOCK();
    if (local_c != (undefined4 *)0x0) {
      LOCK();
      piVar1 = local_c + 1;
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar5 + -1 < 0) {
        local_c = puVar6;
        dwErrCode = GetLastError();
        (**(code **)*puVar2)(1);
        SetLastError(dwErrCode);
        puVar6 = local_c;
      }
    }
    local_c = puVar6;
    LOCK();
    if (local_c == (undefined4 *)0x0) {
      local_c = (undefined4 *)0x0;
    }
    UNLOCK();
    if (local_c == (undefined4 *)0x0) goto LAB_005750d2;
    LOCK();
    if (local_c == (undefined4 *)0x0) {
      local_c = (undefined4 *)0x0;
    }
    UNLOCK();
    if (local_c == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = local_c + -2;
    }
    cVar3 = FUN_005750f0(puVar6,param_4,param_5,param_6);
    if (cVar3 == '\0') goto LAB_005750d2;
  }
  else {
    LOCK();
    if (local_c == (undefined4 *)0x0) {
      local_c = (undefined4 *)0x0;
    }
    UNLOCK();
    cVar3 = FUN_00585ac0(param_1,param_5,param_6);
    if (cVar3 == '\0') goto LAB_005750d2;
    if (param_3 != '\0') {
      LOCK();
      if (local_c == (undefined4 *)0x0) {
        local_c = (undefined4 *)0x0;
      }
      UNLOCK();
      if (local_c == (undefined4 *)0x0) {
        FUN_00585030();
      }
      else {
        FUN_00585030();
      }
    }
  }
  LOCK();
  if (local_c == (undefined4 *)0x0) {
    local_c = (undefined4 *)0x0;
  }
  UNLOCK();
  if (local_c != (undefined4 *)0x0) {
    FUN_0044bcd0();
    return 1;
  }
LAB_005750d2:
  FUN_0044bcd0();
  return 0;
}

