// rea decompile_all
// name: FUN_0057a7f0
// address: 0x57a7f0
// body: available
// range: 0x57a7f0-0x57ab0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4
FUN_0057a7f0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  char cVar2;
  DWORD DVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int in_ECX;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  int *piVar12;
  bool bVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 **ppuVar17;
  int local_34;
  uint local_30;
  int local_28;
  uint local_24 [4];
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  uint local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_24 + 8);
  puVar10 = local_24;
  puVar11 = &DAT_010b9828;
  local_24[0] = param_1;
  local_24[1] = param_2;
  local_24[2] = param_3;
  local_24[3] = param_4;
  uVar9 = 0xc;
  while (*puVar10 == *puVar11) {
    puVar10 = puVar10 + 1;
    puVar11 = puVar11 + 1;
    bVar13 = uVar9 < 4;
    uVar9 = uVar9 - 4;
    if (bVar13) {
      return 0;
    }
  }
  local_c = (undefined4 *)0x0;
  local_34 = 0;
  local_30 = 0;
  local_28 = in_ECX;
  cVar2 = FUN_00577ff0(local_24,&local_c,&local_34);
  puVar8 = local_c;
  if (cVar2 == '\0') {
    LOCK();
    local_c = (undefined4 *)0x0;
    UNLOCK();
    if (puVar8 != (undefined4 *)0x0) {
      LOCK();
      piVar12 = puVar8 + 1;
      iVar5 = *piVar12;
      *piVar12 = *piVar12 + -1;
      UNLOCK();
      if (iVar5 + -1 < 0) {
        DVar3 = GetLastError();
        (**(code **)*puVar8)(1);
        SetLastError(DVar3);
      }
    }
    return 0;
  }
  local_14 = (undefined4 *)0x0;
  do {
    LOCK();
    if (local_c == (undefined4 *)0x0) {
      local_c = (undefined4 *)0x0;
    }
    UNLOCK();
    iVar4 = FUN_005843f0();
    puVar8 = local_14;
    iVar1 = local_34;
    iVar5 = *(int *)(iVar4 + 0x718);
    if (((iVar5 == 0) || (iVar5 == iVar4 + 0x718)) ||
       (piVar12 = (int *)(iVar5 + 8), piVar12 == (int *)0x0)) {
LAB_0057aa54:
      if ((((local_30 < 4) && (local_34 != 0)) &&
          ((local_34 != in_ECX + 0xc + (local_30 * 3 + 3) * 4 &&
           ((local_34 != -8 && (local_34 != -0x18)))))) && (*(int *)(local_34 + 0x1c) != 0)) {
        (**(code **)(*(int *)(in_ECX + 0x48) + 4))(*(int *)(local_34 + 0x1c));
        piVar12 = (int *)(iVar1 + 0x20);
        if (piVar12 != (int *)0x0) {
          uVar9 = *(uint *)(iVar1 + 0x24);
          iVar5 = *piVar12;
          if (((uVar9 < 4) && (iVar5 != 0)) &&
             (iVar5 = (**(code **)(*(int *)(in_ECX + 0xc + (uVar9 * 3 + 2) * 4) + 4))(iVar5),
             iVar5 != 0)) {
            *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + -1;
          }
        }
      }
      LOCK();
      if (local_c == (undefined4 *)0x0) {
        local_c = (undefined4 *)0x0;
      }
      UNLOCK();
      FUN_00584f60(param_5,param_6,param_7);
      FUN_00477a00();
      FUN_0044bcd0();
      return 1;
    }
    iVar5 = 0;
    LOCK();
    if (*piVar12 == 0) {
      *piVar12 = 0;
    }
    else {
      iVar5 = *piVar12;
    }
    UNLOCK();
    if (iVar5 == 0) goto LAB_0057aa54;
    puVar6 = (undefined4 *)0x0;
    LOCK();
    if ((undefined4 *)*piVar12 == (undefined4 *)0x0) {
      *piVar12 = 0;
    }
    else {
      puVar6 = (undefined4 *)*piVar12;
    }
    UNLOCK();
    if ((puVar6 == (undefined4 *)0x0) || (puVar6 == (undefined4 *)0x8)) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      LOCK();
      puVar6[1] = puVar6[1] + 1;
      UNLOCK();
    }
    LOCK();
    UNLOCK();
    if (local_14 != (undefined4 *)0x0) {
      LOCK();
      piVar12 = local_14 + 1;
      iVar5 = *piVar12;
      *piVar12 = *piVar12 + -1;
      UNLOCK();
      if (iVar5 + -1 < 0) {
        local_14 = puVar6;
        DVar3 = GetLastError();
        (**(code **)*puVar8)(1);
        SetLastError(DVar3);
        puVar6 = local_14;
      }
    }
    local_14 = puVar6;
    ppuVar17 = &local_10;
    local_10 = (undefined4 *)0x0;
    LOCK();
    if (local_14 == (undefined4 *)0x0) {
      local_14 = (undefined4 *)0x0;
    }
    UNLOCK();
    LOCK();
    if (local_c == (undefined4 *)0x0) {
      local_c = (undefined4 *)0x0;
    }
    UNLOCK();
    uVar14 = param_5;
    uVar15 = DAT_0112dd00;
    uVar16 = DAT_0112dd04;
    uVar7 = FUN_00582860(param_5,DAT_0112dd00,DAT_0112dd04,ppuVar17);
    cVar2 = FUN_00584c70(uVar7,uVar14,uVar15,uVar16,ppuVar17);
    in_ECX = local_28;
    if (cVar2 == '\0') {
LAB_0057aa27:
      FUN_0043dd90();
      FUN_00477a00();
      FUN_0044bcd0();
      return 0;
    }
    LOCK();
    if (local_10 == (undefined4 *)0x0) {
      local_10 = (undefined4 *)0x0;
    }
    UNLOCK();
    if (local_10 == (undefined4 *)0x0) goto LAB_0057aa27;
    LOCK();
    if (local_10 == (undefined4 *)0x0) {
      local_10 = (undefined4 *)0x0;
    }
    UNLOCK();
    if (local_10 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      puVar8 = local_10 + -2;
    }
    FUN_0057b210(puVar8);
    puVar8 = local_10;
    LOCK();
    local_10 = (undefined4 *)0x0;
    UNLOCK();
    if (puVar8 != (undefined4 *)0x0) {
      LOCK();
      piVar12 = puVar8 + 1;
      iVar5 = *piVar12;
      *piVar12 = *piVar12 + -1;
      UNLOCK();
      if (iVar5 + -1 < 0) {
        DVar3 = GetLastError();
        (**(code **)*puVar8)(1);
        SetLastError(DVar3);
        in_ECX = local_28;
      }
    }
  } while( true );
}

