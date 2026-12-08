// rea decompile_all
// name: FUN_00574940
// address: 0x574940
// body: available
// range: 0x574940-0x574d2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00574ca2) */
/* WARNING: Removing unreachable block (ram,0x00574cad) */

undefined1 FUN_00574940(int param_1,int param_2)

{
  int *piVar1;
  int **ppiVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  char cVar5;
  undefined1 uVar6;
  undefined4 *puVar7;
  int iVar8;
  DWORD dwErrCode;
  undefined *puStack_12c;
  undefined1 *puStack_128;
  undefined4 uStack_124;
  undefined1 *puStack_120;
  undefined4 uStack_11c;
  undefined1 *local_118;
  int **local_114;
  int **ppiStack_110;
  int *local_e0;
  int *local_dc;
  undefined1 local_d8 [196];
  int local_14;
  undefined1 *local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_d8 + 0xd4);
  if (param_1 == 0) {
    return 0;
  }
  ppiStack_110 = (int **)0x57497d;
  puVar7 = (undefined4 *)FUN_00568c80();
  ppiStack_110 = &local_dc;
  local_c = (undefined4 *)0x0;
  local_118 = (undefined1 *)*puVar7;
  local_114 = (int **)puVar7[1];
  local_dc = (int *)0x0;
  uStack_11c = 0x5749b1;
  iVar8 = FUN_00578920();
  if (iVar8 != 0) {
    iVar8 = 0;
    LOCK();
    if (*local_dc == 0) {
      *local_dc = 0;
    }
    else {
      iVar8 = *local_dc;
    }
    UNLOCK();
    if (iVar8 != 0) {
      ppiStack_110 = (int **)0x5749d5;
      FUN_00573ae0();
    }
  }
  LOCK();
  if (local_c == (undefined4 *)0x0) {
    local_c = (undefined4 *)0x0;
  }
  UNLOCK();
  if (local_c != (undefined4 *)0x0) {
    LOCK();
    if (local_c == (undefined4 *)0x0) {
      local_c = (undefined4 *)0x0;
    }
    UNLOCK();
    ppiStack_110 = (int **)0x574a06;
    cVar5 = FUN_0056b1b0();
    if ((cVar5 != '\0') && ((DAT_011300c0 & 1) != 0)) {
      ppiStack_110 = (int **)0x574a29;
      puVar7 = (undefined4 *)FUN_0058e5b0();
      local_dc = (int *)*puVar7;
      local_e0 = (int *)puVar7[1];
      ppiStack_110 = (int **)0x574a45;
      puVar7 = (undefined4 *)FUN_0058e5d0();
      local_10 = (undefined1 *)*puVar7;
      ppiVar2 = (int **)puVar7[1];
      ppiStack_110 = (int **)0x574a5c;
      puVar7 = (undefined4 *)FUN_00568ce0();
      puVar3 = (undefined1 *)*puVar7;
      uVar4 = puVar7[1];
      ppiStack_110 = (int **)0x574a73;
      puStack_128 = (undefined1 *)FUN_00568c80();
      ppiStack_110 = (int **)local_dc;
      local_118 = local_10;
      uStack_124 = *(undefined4 *)((int)puStack_128 + 4);
      puStack_128 = *(undefined1 **)puStack_128;
      puStack_12c = &DAT_005eae48;
      puStack_120 = puVar3;
      uStack_11c = uVar4;
      local_114 = ppiVar2;
      FUN_0057cf30(&DAT_01112178);
    }
    puVar7 = local_c;
    LOCK();
    local_c = (undefined4 *)0x0;
    UNLOCK();
    if (puVar7 != (undefined4 *)0x0) {
      LOCK();
      piVar1 = puVar7 + 1;
      iVar8 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar8 + -1 < 0) {
        dwErrCode = GetLastError();
        ppiStack_110 = (int **)0x574ac2;
        (**(code **)*puVar7)();
        ppiStack_110 = (int **)0x574ac9;
        SetLastError(dwErrCode);
      }
    }
    return 1;
  }
  local_14 = 0;
  if (param_2 == 3) {
    ppiStack_110 = (int **)0x574afc;
    puVar7 = (undefined4 *)FUN_0058e590();
    ppiStack_110 = &local_e0;
    local_dc = (int *)0x0;
    local_118 = (undefined1 *)*puVar7;
    local_114 = (int **)puVar7[1];
    local_e0 = (int *)0x0;
    uStack_11c = 0x574b30;
    iVar8 = FUN_005789e0();
    if (iVar8 != 0) {
      iVar8 = 0;
      LOCK();
      if (*local_e0 == 0) {
        *local_e0 = 0;
      }
      else {
        iVar8 = *local_e0;
      }
      UNLOCK();
      if (iVar8 != 0) {
        ppiStack_110 = (int **)0x574b57;
        FUN_00573ba0();
      }
    }
    ppiStack_110 = (int **)0x574b66;
    FUN_0043df10();
    FUN_0043dd90();
  }
  else {
    FUN_0056bb00();
    FUN_0058e3d0();
    ppiStack_110 = (int **)0x574b94;
    iVar8 = FUN_0056c040();
    if (iVar8 == 0) {
      FUN_0056bbd0();
      goto LAB_00574ba3;
    }
    ppiStack_110 = (int **)local_d8;
    local_114 = &local_e0;
    local_118 = (undefined1 *)0x574bde;
    FUN_00574d30();
    ppiStack_110 = (int **)0x574be7;
    FUN_0043df10();
    FUN_0043dd90();
    FUN_0056bbd0();
  }
  LOCK();
  if (local_14 == 0) {
    local_14 = 0;
  }
  UNLOCK();
  if (local_14 == 0) goto LAB_00574ba3;
  ppiStack_110 = (int **)0x3c;
  local_114 = (int **)0x574c1d;
  iVar8 = FUN_00595419();
  if (iVar8 == 0) {
LAB_00574c97:
    local_10 = (undefined1 *)0x0;
  }
  else {
    LOCK();
    if (local_14 == 0) {
      local_14 = 0;
    }
    UNLOCK();
    local_118 = (undefined1 *)&local_114;
    uStack_11c = 0x574c48;
    FUN_0058e5b0();
    puStack_120 = (undefined1 *)&uStack_11c;
    uStack_124 = 0x574c53;
    FUN_0058e5d0();
    puStack_128 = (undefined1 *)&uStack_124;
    puStack_12c = (undefined *)0x574c62;
    FUN_00568ce0();
    FUN_00568c80(&puStack_12c);
    iVar8 = FUN_0056acf0();
    if (iVar8 == 0) goto LAB_00574c97;
    local_10 = (undefined1 *)(iVar8 + 8);
    if (local_10 != (undefined1 *)0x0) {
      LOCK();
      *(int *)(iVar8 + 0xc) = *(int *)(iVar8 + 0xc) + 1;
      UNLOCK();
    }
  }
  LOCK();
  UNLOCK();
  LOCK();
  if (local_10 == (undefined1 *)0x0) {
    local_10 = (undefined1 *)0x0;
  }
  UNLOCK();
  if (local_10 != (undefined1 *)0x0) {
    LOCK();
    if (local_10 == (undefined1 *)0x0) {
      local_10 = (undefined1 *)0x0;
    }
    UNLOCK();
    ppiStack_110 = (int **)0x574cfd;
    uVar6 = FUN_005745f0();
    FUN_00573a10();
    FUN_0043dd90();
    FUN_00573a10();
    return uVar6;
  }
  FUN_00573a10();
LAB_00574ba3:
  FUN_0043dd90();
  FUN_00573a10();
  return 0;
}

