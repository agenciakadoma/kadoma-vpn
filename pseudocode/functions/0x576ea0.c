// rea decompile_all
// name: FUN_00576ea0
// address: 0x576ea0
// body: available
// range: 0x576ea0-0x5771af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0057703e) */
/* WARNING: Removing unreachable block (ram,0x00577048) */

undefined4 FUN_00576ea0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  DWORD DVar6;
  int iVar7;
  int *piVar8;
  code *pcVar9;
  int iVar10;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int local_2c;
  undefined4 *local_28;
  uint local_24 [2];
  int *local_1c;
  int local_18;
  int local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  uint local_8;
  
  iVar7 = param_3;
  local_8 = DAT_011299cc ^ (uint)(local_24 + 8);
  local_18 = param_3;
  local_2c = param_4;
  if ((param_3 == 0) || (param_4 == 0)) {
    return 0;
  }
  iVar10 = param_3 + 8;
  local_10 = (undefined4 *)0x0;
  local_14 = iVar10;
  local_1c = (int *)FUN_00578e80(&local_10);
  puVar5 = local_10;
  if (local_1c != (int *)0x0) {
    while( true ) {
      local_10 = puVar5;
      LOCK();
      if (local_10 == (undefined4 *)0x0) {
        local_10 = (undefined4 *)0x0;
      }
      UNLOCK();
      if (local_10 == (undefined4 *)0x0) break;
      LOCK();
      if (local_10 == (undefined4 *)0x0) {
        local_10 = (undefined4 *)0x0;
      }
      UNLOCK();
      if (local_10[5] == 4) {
        LOCK();
        if (local_10 == (undefined4 *)0x0) {
          local_10 = (undefined4 *)0x0;
        }
        UNLOCK();
        local_3c = local_10[8];
        uStack_38 = local_10[9];
        uStack_34 = local_10[10];
        uStack_30 = local_10[0xb];
        local_24[0] = local_24[0] & 0xffffff00;
        local_28 = local_10;
        uVar3 = FUN_0057c970(iVar7,&param_1,&local_3c,local_24);
        LOCK();
        if (local_10 == (undefined4 *)0x0) {
          local_10 = (undefined4 *)0x0;
        }
        UNLOCK();
        iVar7 = local_10[2];
        uVar4 = FUN_0058c320();
        (**(code **)(iVar7 + 0x28))(uVar4);
        FUN_00576ba0(local_28,local_2c,uVar3,local_24[0]);
        iVar7 = local_18;
      }
      puVar2 = local_10;
      if ((((local_1c == (int *)0x0) || (local_1c = (int *)*local_1c, local_1c == (int *)0x0)) ||
          (local_1c == (int *)(iVar7 + 0xc))) || (piVar8 = local_1c + 2, piVar8 == (int *)0x0))
      break;
      puVar5 = (undefined4 *)0x0;
      LOCK();
      if ((undefined4 *)*piVar8 == (undefined4 *)0x0) {
        *piVar8 = 0;
      }
      else {
        puVar5 = (undefined4 *)*piVar8;
      }
      UNLOCK();
      if (puVar5 != (undefined4 *)0x0) {
        LOCK();
        puVar5[1] = puVar5[1] + 1;
        UNLOCK();
      }
      LOCK();
      UNLOCK();
      if (local_10 != (undefined4 *)0x0) {
        LOCK();
        piVar8 = local_10 + 1;
        iVar10 = *piVar8;
        *piVar8 = *piVar8 + -1;
        UNLOCK();
        if (iVar10 + -1 < 0) {
          local_10 = puVar5;
          DVar6 = GetLastError();
          (**(code **)*puVar2)(1);
          SetLastError(DVar6);
          puVar5 = local_10;
        }
      }
    }
    iVar10 = local_14;
  }
  piVar8 = *(int **)(iVar10 + 4);
  local_c = (undefined4 *)0x0;
  if (((piVar8 != (int *)0x0) && (piVar8 != (int *)(iVar10 + 4))) &&
     (piVar1 = piVar8 + 2, piVar1 != (int *)0x0)) {
    puVar5 = (undefined4 *)0x0;
    LOCK();
    if ((undefined4 *)*piVar1 == (undefined4 *)0x0) {
      *piVar1 = 0;
    }
    else {
      puVar5 = (undefined4 *)*piVar1;
    }
    UNLOCK();
    if (puVar5 != (undefined4 *)0x0) {
      LOCK();
      puVar5[1] = puVar5[1] + 1;
      UNLOCK();
    }
    LOCK();
    UNLOCK();
    while( true ) {
      local_c = puVar5;
      LOCK();
      if (local_c == (undefined4 *)0x0) {
        local_c = (undefined4 *)0x0;
      }
      UNLOCK();
      if (local_c == (undefined4 *)0x0) break;
      LOCK();
      if (local_c == (undefined4 *)0x0) {
        local_c = (undefined4 *)0x0;
      }
      UNLOCK();
      if (local_c[5] != 4) {
        LOCK();
        if (local_c == (undefined4 *)0x0) {
          local_c = (undefined4 *)0x0;
        }
        UNLOCK();
        iVar7 = local_c[2];
        uVar3 = FUN_0058c320();
        (**(code **)(iVar7 + 0x28))(uVar3);
        LOCK();
        if (local_c == (undefined4 *)0x0) {
          local_c = (undefined4 *)0x0;
        }
        UNLOCK();
        FUN_005759f0(param_1,param_2,local_c);
      }
      puVar2 = local_c;
      if (((piVar8 == (int *)0x0) || (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0)) ||
         ((piVar8 == (int *)(local_18 + 0xc) || (piVar1 = piVar8 + 2, piVar1 == (int *)0x0))))
      break;
      puVar5 = (undefined4 *)0x0;
      LOCK();
      if ((undefined4 *)*piVar1 == (undefined4 *)0x0) {
        *piVar1 = 0;
      }
      else {
        puVar5 = (undefined4 *)*piVar1;
      }
      UNLOCK();
      if (puVar5 != (undefined4 *)0x0) {
        LOCK();
        puVar5[1] = puVar5[1] + 1;
        UNLOCK();
      }
      LOCK();
      UNLOCK();
      if (local_c != (undefined4 *)0x0) {
        LOCK();
        piVar1 = local_c + 1;
        iVar7 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar7 + -1 < 0) {
          local_c = puVar5;
          DVar6 = GetLastError();
          (**(code **)*puVar2)(1);
          SetLastError(DVar6);
          puVar5 = local_c;
        }
      }
    }
  }
  puVar5 = local_c;
  LOCK();
  local_c = (undefined4 *)0x0;
  UNLOCK();
  if (puVar5 == (undefined4 *)0x0) {
    pcVar9 = GetLastError_exref;
  }
  else {
    LOCK();
    piVar8 = puVar5 + 1;
    iVar7 = *piVar8;
    *piVar8 = *piVar8 + -1;
    pcVar9 = GetLastError_exref;
    UNLOCK();
    if (iVar7 + -1 < 0) {
      DVar6 = GetLastError();
      (**(code **)*puVar5)(1);
      SetLastError(DVar6);
    }
  }
  puVar5 = local_10;
  LOCK();
  local_10 = (undefined4 *)0x0;
  UNLOCK();
  if (puVar5 != (undefined4 *)0x0) {
    LOCK();
    piVar8 = puVar5 + 1;
    iVar7 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar7 + -1 < 0) {
      DVar6 = (*pcVar9)();
      (**(code **)*puVar5)(1);
      SetLastError(DVar6);
    }
  }
  return 1;
}

