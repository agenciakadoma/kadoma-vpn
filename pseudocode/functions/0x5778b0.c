// rea decompile_all
// name: FUN_005778b0
// address: 0x5778b0
// body: available
// range: 0x5778b0-0x577bad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_005778b0(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  DWORD DVar5;
  code *pcVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  int *local_1c;
  int local_18;
  int *local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  local_18 = param_1;
  if (param_1 == 0) {
    return 0;
  }
  iVar7 = 600;
  do {
    FUN_00566a70();
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  *(undefined4 *)(param_1 + 0x1c28) = 0;
  FUN_00577320();
  *(undefined4 *)(param_1 + 0x1c38) = 0;
  local_1c = *(int **)(local_20 + 0x1c30);
  local_c = (undefined4 *)0x0;
  if (((local_1c != (int *)0x0) && (local_1c != (int *)(local_20 + 0x1c30))) &&
     (iVar7 = (int)(local_1c + 2), iVar7 != 0)) {
    while( true ) {
      FUN_00573ba0(iVar7);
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
      if (local_c == (undefined4 *)0x0) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        puVar8 = local_c + -2;
      }
      LOCK();
      if (local_c == (undefined4 *)0x0) {
        local_c = (undefined4 *)0x0;
      }
      UNLOCK();
      puVar3 = (undefined4 *)FUN_0056bfe0();
      piVar4 = (int *)FUN_00595419(0x18,&DAT_010bba89);
      if (piVar4 == (int *)0x0) {
LAB_00577ba2:
        pcVar6 = SetLastError_exref;
        SetLastError(8);
LAB_00577b64:
        puVar8 = local_c;
        LOCK();
        local_c = (undefined4 *)0x0;
        UNLOCK();
        if (puVar8 == (undefined4 *)0x0) {
          return 0;
        }
        LOCK();
        piVar4 = puVar8 + 1;
        iVar7 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar7 + -1 < 0) {
          DVar5 = GetLastError();
          (**(code **)*puVar8)(1);
          (*pcVar6)(DVar5);
          return 0;
        }
        return 0;
      }
      piVar1 = piVar4 + 2;
      *piVar4 = (int)piVar4;
      piVar4[1] = (int)piVar4;
      *piVar1 = 0;
      piVar4[3] = 0;
      piVar4[4] = 0;
      piVar4[5] = 0;
      piVar4[3] = 0;
      piVar4[4] = 0;
      piVar4[5] = 0;
      if (piVar4 == (int *)piVar4[1]) {
        *piVar4 = local_18 + 0x1c30;
        piVar4[1] = *(int *)(local_18 + 0x1c34);
        if (*(undefined4 **)(local_18 + 0x1c34) != (undefined4 *)0x0) {
          **(undefined4 **)(local_18 + 0x1c34) = piVar4;
        }
        *(int **)(local_18 + 0x1c34) = piVar4;
      }
      *(int *)(local_18 + 0x1c38) = *(int *)(local_18 + 0x1c38) + 1;
      if (piVar1 == (int *)0x0) goto LAB_00577ba2;
      local_28 = 0;
      local_24 = 0;
      local_10 = (int *)0x0;
      local_2c = 0;
      iVar7 = FUN_00575610(*puVar3,puVar3[1],&local_10,&local_28,&local_2c);
      if (iVar7 == 0) {
        (**(code **)(*(int *)(param_1 + 0x1c2c) + 4))(piVar4);
LAB_00577b5e:
        pcVar6 = SetLastError_exref;
        goto LAB_00577b64;
      }
      if (local_10 == (int *)0x0) goto LAB_00577b5e;
      piVar4[3] = (int)piVar4;
      piVar4[4] = local_28;
      piVar4[5] = local_24;
      if (puVar8 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = puVar8 + 2;
        if (puVar3 != (undefined4 *)0x0) {
          LOCK();
          puVar8[3] = puVar8[3] + 1;
          UNLOCK();
        }
      }
      LOCK();
      puVar8 = (undefined4 *)*piVar1;
      *piVar1 = (int)puVar3;
      UNLOCK();
      if (puVar8 != (undefined4 *)0x0) {
        LOCK();
        piVar2 = puVar8 + 1;
        iVar7 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar7 + -1 < 0) {
          DVar5 = GetLastError();
          (**(code **)*puVar8)(1);
          SetLastError(DVar5);
        }
      }
      iVar7 = 0;
      LOCK();
      if (*piVar1 == 0) {
        *piVar1 = 0;
      }
      else {
        iVar7 = *piVar1;
      }
      UNLOCK();
      if ((iVar7 == 0) || (iVar7 == 8)) {
        iVar7 = 0;
      }
      else {
        LOCK();
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        UNLOCK();
      }
      LOCK();
      puVar8 = (undefined4 *)*local_10;
      *local_10 = iVar7;
      UNLOCK();
      if (puVar8 != (undefined4 *)0x0) {
        LOCK();
        piVar1 = puVar8 + 1;
        iVar7 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar7 + -1 < 0) {
          DVar5 = GetLastError();
          (**(code **)*puVar8)(1);
          SetLastError(DVar5);
        }
      }
      local_10[1] = piVar4[3];
      iVar7 = piVar4[5];
      local_10[2] = piVar4[4];
      local_10[3] = iVar7;
      if (((local_1c == (int *)0x0) || (local_1c = (int *)*local_1c, local_1c == (int *)0x0)) ||
         ((local_1c == (int *)(local_20 + 0x1c30) || (iVar7 = (int)(local_1c + 2), iVar7 == 0))))
      break;
    }
  }
  puVar8 = local_c;
  LOCK();
  local_c = (undefined4 *)0x0;
  UNLOCK();
  if (puVar8 != (undefined4 *)0x0) {
    LOCK();
    piVar4 = puVar8 + 1;
    iVar7 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar7 + -1 < 0) {
      DVar5 = GetLastError();
      (**(code **)*puVar8)(1);
      SetLastError(DVar5);
    }
  }
  return 1;
}

