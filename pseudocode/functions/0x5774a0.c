// rea decompile_all
// name: FUN_005774a0
// address: 0x5774a0
// body: available
// range: 0x5774a0-0x577739 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005774a0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  DWORD DVar5;
  undefined4 *puVar6;
  int in_ECX;
  undefined1 local_30 [2];
  undefined1 auStack_2e [14];
  int *local_20;
  int local_1c;
  undefined4 *local_14;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(auStack_2e + 0x2a);
  local_c = (undefined4 *)0x0;
  local_20 = (int *)(in_ECX + 0x4c);
  local_1c = in_ECX;
  do {
    puVar6 = local_c;
    piVar2 = (int *)*local_20;
    if (((piVar2 == (int *)0x0) || (piVar2 == local_20)) ||
       (piVar2 = piVar2 + 2, piVar2 == (int *)0x0)) {
      local_20 = (int *)(in_ECX + 0x1c88);
      local_14 = (undefined4 *)0x0;
      goto LAB_005775e1;
    }
    puVar4 = (undefined4 *)0x0;
    LOCK();
    if ((undefined4 *)*piVar2 == (undefined4 *)0x0) {
      *piVar2 = 0;
    }
    else {
      puVar4 = (undefined4 *)*piVar2;
    }
    UNLOCK();
    if ((puVar4 == (undefined4 *)0x0) || (puVar4 == (undefined4 *)0x8)) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      LOCK();
      puVar4[1] = puVar4[1] + 1;
      UNLOCK();
    }
    LOCK();
    UNLOCK();
    if (local_c != (undefined4 *)0x0) {
      LOCK();
      piVar2 = local_c + 1;
      iVar1 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar1 + -1 < 0) {
        local_c = puVar4;
        DVar5 = GetLastError();
        (**(code **)*puVar6)();
        SetLastError(DVar5);
        in_ECX = local_1c;
        puVar4 = local_c;
      }
    }
    local_c = puVar4;
    LOCK();
    if (local_c == (undefined4 *)0x0) {
      local_c = (undefined4 *)0x0;
    }
    UNLOCK();
    puVar6 = (undefined4 *)FUN_0056ee80(local_30);
    cVar3 = FUN_0057a7f0(*puVar6,puVar6[1],puVar6[2],puVar6[3],param_1);
  } while (cVar3 != '\0');
  goto LAB_0057758c;
  while( true ) {
    FUN_00573ae0();
    LOCK();
    if (local_10 == 0) {
      local_10 = 0;
    }
    UNLOCK();
    if (local_10 == 0) break;
    LOCK();
    if (local_10 == 0) {
      local_10 = 0;
    }
    UNLOCK();
    FUN_00568c80(local_30 + -0x14);
    cVar3 = FUN_0057a290();
    if (cVar3 == '\0') break;
LAB_005776c0:
    piVar2 = *(int **)(in_ECX + 0x1fa4);
    if (((piVar2 == (int *)0x0) || (piVar2 == (int *)(in_ECX + 0x1fa4))) ||
       (piVar2 == (int *)0xfffffff8)) break;
  }
  FUN_00573a10();
  FUN_0043dd90();
  FUN_0044bcd0();
  return;
  while( true ) {
    puVar4 = (undefined4 *)0x0;
    LOCK();
    if ((undefined4 *)*piVar2 == (undefined4 *)0x0) {
      *piVar2 = 0;
    }
    else {
      puVar4 = (undefined4 *)*piVar2;
    }
    UNLOCK();
    if ((puVar4 == (undefined4 *)0x0) || (puVar4 == (undefined4 *)0x8)) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      LOCK();
      puVar4[1] = puVar4[1] + 1;
      UNLOCK();
    }
    LOCK();
    UNLOCK();
    if (local_14 != (undefined4 *)0x0) {
      LOCK();
      piVar2 = local_14 + 1;
      iVar1 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar1 + -1 < 0) {
        local_14 = puVar4;
        DVar5 = GetLastError();
        (**(code **)*puVar6)();
        SetLastError(DVar5);
        in_ECX = local_1c;
        puVar4 = local_14;
      }
    }
    local_14 = puVar4;
    LOCK();
    if (local_14 == (undefined4 *)0x0) {
      local_14 = (undefined4 *)0x0;
    }
    UNLOCK();
    cVar3 = FUN_0057ab10();
    puVar6 = local_14;
    if (cVar3 == '\0') break;
LAB_005775e1:
    puVar6 = local_14;
    piVar2 = (int *)*local_20;
    if (((piVar2 == (int *)0x0) || (piVar2 == local_20)) ||
       (piVar2 = piVar2 + 2, piVar2 == (int *)0x0)) {
      local_10 = 0;
      goto LAB_005776c0;
    }
  }
  LOCK();
  local_14 = (undefined4 *)0x0;
  UNLOCK();
  if (puVar6 != (undefined4 *)0x0) {
    LOCK();
    piVar2 = puVar6 + 1;
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar1 + -1 < 0) {
      DVar5 = GetLastError();
      (**(code **)*puVar6)();
      SetLastError(DVar5);
    }
  }
LAB_0057758c:
  puVar6 = local_c;
  LOCK();
  local_c = (undefined4 *)0x0;
  UNLOCK();
  if (puVar6 != (undefined4 *)0x0) {
    LOCK();
    piVar2 = puVar6 + 1;
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar1 + -1 < 0) {
      DVar5 = GetLastError();
      (**(code **)*puVar6)();
      SetLastError(DVar5);
      return;
    }
  }
  return;
}

