// rea decompile_all
// name: FUN_00576740
// address: 0x576740
// body: available
// range: 0x576740-0x576b9d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00576740(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  DWORD DVar10;
  undefined4 *******pppppppuVar11;
  int *piVar12;
  code *pcVar13;
  uint uVar14;
  bool bVar15;
  undefined4 **ppuVar16;
  undefined4 *******local_24 [2];
  int *piStack_1c;
  int iStack_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 ******local_8;
  
  local_8 = (undefined4 ******)(DAT_011299cc ^ (uint)(local_24 + 8));
  if (param_1 != 0) {
    pppppppuVar11 = local_24;
    piVar12 = &DAT_010b9828;
    uVar14 = 0xc;
    local_24[0] = (undefined4 *******)*(undefined4 *******)(param_1 + 0x20);
    local_24[1] = *(undefined4 ********)(param_1 + 0x24);
    piStack_1c = *(int **)(param_1 + 0x28);
    iStack_18 = *(int *)(param_1 + 0x2c);
    do {
      if (*pppppppuVar11 != (undefined4 ******)*piVar12) {
        iVar5 = (**(code **)(*(int *)(param_1 + 8) + 4))();
        uVar3 = (**(code **)(*(int *)(param_1 + 8) + 0x18))();
        local_c = (undefined4 *)0x0;
        cVar4 = FUN_00577ff0(local_24,&local_c,0);
        if (cVar4 == '\0') goto LAB_005769fd;
        LOCK();
        if (local_c == (undefined4 *)0x0) {
          local_c = (undefined4 *)0x0;
        }
        UNLOCK();
        iVar6 = FUN_0056fe50();
        if ((iVar6 == 2) && (iVar5 != 2)) {
          bVar15 = true;
        }
        else {
          bVar15 = false;
        }
        LOCK();
        if (local_c == (undefined4 *)0x0) {
          local_c = (undefined4 *)0x0;
        }
        UNLOCK();
        FUN_00585630(iVar5,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
        pcVar13 = GetLastError_exref;
        if (!bVar15) goto LAB_00576b06;
        local_24[1] = (undefined4 *******)0x0;
        piStack_1c = (int *)0x0;
        iStack_18 = 0;
        local_24[0] = (undefined4 *******)FamRT::TSmallList0<rol::CRid>::vftable;
        FUN_0052db90();
        iStack_18 = 0;
        local_24[0] = (undefined4 *******)FamRT::TSmallList1<rol::CRid>::vftable;
        local_10 = (undefined4 *)0x0;
        LOCK();
        if (local_c == (undefined4 *)0x0) {
          local_c = (undefined4 *)0x0;
        }
        UNLOCK();
        ppuVar16 = &local_10;
        FUN_005843f0(ppuVar16);
        piVar12 = (int *)FUN_00578d60(ppuVar16);
        puVar9 = local_10;
        if (piVar12 == (int *)0x0) goto LAB_00576a0a;
        goto LAB_005768a0;
      }
      pppppppuVar11 = pppppppuVar11 + 1;
      piVar12 = piVar12 + 1;
      bVar15 = 3 < uVar14;
      uVar14 = uVar14 - 4;
    } while (bVar15);
  }
  return 0;
LAB_005768a0:
  local_10 = puVar9;
  LOCK();
  if (local_10 == (undefined4 *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  UNLOCK();
  if (local_10 != (undefined4 *)0x0) {
    LOCK();
    if (local_10 == (undefined4 *)0x0) {
      local_10 = (undefined4 *)0x0;
    }
    UNLOCK();
    iVar5 = FUN_005822f0();
    if (iVar5 == 0) {
      LOCK();
      if (local_10 == (undefined4 *)0x0) {
        local_10 = (undefined4 *)0x0;
      }
      UNLOCK();
      piVar7 = (int *)FUN_00582860();
      piVar8 = (int *)FUN_00595419(0x10,&DAT_010bba89);
      if (piVar8 == (int *)0x0) {
LAB_005769ed:
        FUN_00477a00();
        FUN_00573960();
LAB_005769fd:
        FUN_0044bcd0();
        return 0;
      }
      piVar8[1] = (int)piVar8;
      piVar1 = piVar8 + 2;
      *piVar1 = 0;
      piVar8[3] = 0;
      *piVar8 = (int)(local_24 + 1);
      piVar8[1] = (int)piStack_1c;
      if (piStack_1c != (int *)0x0) {
        *piStack_1c = (int)piVar8;
      }
      piStack_1c = piVar8;
      if (piVar1 == (int *)0x0) goto LAB_005769ed;
      iVar5 = piVar7[1];
      *piVar1 = *piVar7;
      piVar8[3] = iVar5;
      iStack_18 = iStack_18 + 1;
    }
    LOCK();
    if (local_c == (undefined4 *)0x0) {
      local_c = (undefined4 *)0x0;
    }
    UNLOCK();
    iVar5 = FUN_005843f0();
    puVar2 = local_10;
    if ((((piVar12 == (int *)0x0) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) ||
        (piVar12 == (int *)(iVar5 + 0x718))) || (piVar7 = piVar12 + 2, piVar7 == (int *)0x0))
    goto LAB_00576a0a;
    iVar5 = 0;
    LOCK();
    if (*piVar7 == 0) {
      *piVar7 = 0;
    }
    else {
      iVar5 = *piVar7;
    }
    UNLOCK();
    if (iVar5 == 0) goto LAB_00576a0a;
    puVar9 = (undefined4 *)0x0;
    LOCK();
    if ((undefined4 *)*piVar7 == (undefined4 *)0x0) {
      *piVar7 = 0;
    }
    else {
      puVar9 = (undefined4 *)*piVar7;
    }
    UNLOCK();
    if ((puVar9 == (undefined4 *)0x0) || (puVar9 == (undefined4 *)0x8)) {
      puVar9 = (undefined4 *)0x0;
    }
    else {
      LOCK();
      puVar9[1] = puVar9[1] + 1;
      UNLOCK();
    }
    LOCK();
    UNLOCK();
    if (local_10 != (undefined4 *)0x0) {
      LOCK();
      piVar7 = local_10 + 1;
      iVar5 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar5 + -1 < 0) {
        local_10 = puVar9;
        DVar10 = GetLastError();
        (**(code **)*puVar2)(1);
        SetLastError(DVar10);
        puVar9 = local_10;
      }
    }
    goto LAB_005768a0;
  }
LAB_00576a0a:
  for (pppppppuVar11 = local_24[1];
      ((pppppppuVar11 != (undefined4 *******)0x0 &&
       ((undefined4 ********)pppppppuVar11 != local_24 + 1)) &&
      (pppppppuVar11 + 2 != (undefined4 *******)0x0));
      pppppppuVar11 = (undefined4 *******)*pppppppuVar11) {
    local_14 = (undefined4 *)0x0;
    LOCK();
    if (local_c == (undefined4 *)0x0) {
      local_c = (undefined4 *)0x0;
    }
    UNLOCK();
    cVar4 = FUN_00584c70(pppppppuVar11 + 2,1,DAT_0112dd00,DAT_0112dd04,&local_14);
    if (cVar4 != '\0') {
      LOCK();
      if (local_14 == (undefined4 *)0x0) {
        local_14 = (undefined4 *)0x0;
      }
      UNLOCK();
      if (local_14 == (undefined4 *)0x0) {
        puVar9 = (undefined4 *)0x0;
      }
      else {
        puVar9 = local_14 + -2;
      }
      FUN_0057b210(puVar9);
    }
    puVar9 = local_14;
    LOCK();
    local_14 = (undefined4 *)0x0;
    UNLOCK();
    if (puVar9 != (undefined4 *)0x0) {
      LOCK();
      piVar12 = puVar9 + 1;
      iVar5 = *piVar12;
      *piVar12 = *piVar12 + -1;
      UNLOCK();
      if (iVar5 + -1 < 0) {
        DVar10 = GetLastError();
        (**(code **)*puVar9)(1);
        SetLastError(DVar10);
      }
    }
    if (pppppppuVar11 == (undefined4 *******)0x0) break;
  }
  puVar9 = local_10;
  LOCK();
  local_10 = (undefined4 *)0x0;
  UNLOCK();
  if (puVar9 == (undefined4 *)0x0) {
    pcVar13 = GetLastError_exref;
  }
  else {
    LOCK();
    piVar12 = puVar9 + 1;
    iVar5 = *piVar12;
    *piVar12 = *piVar12 + -1;
    pcVar13 = GetLastError_exref;
    UNLOCK();
    if (iVar5 + -1 < 0) {
      DVar10 = GetLastError();
      (**(code **)*puVar9)(1);
      SetLastError(DVar10);
    }
  }
  FUN_00573960();
LAB_00576b06:
  LOCK();
  if (local_c == (undefined4 *)0x0) {
    local_c = (undefined4 *)0x0;
  }
  UNLOCK();
  FUN_00585590(uVar3,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
  LOCK();
  if (local_c == (undefined4 *)0x0) {
    local_c = (undefined4 *)0x0;
  }
  UNLOCK();
  uVar3 = (**(code **)(*(int *)(param_1 + 8) + 0x24))();
  FUN_00585330(uVar3);
  puVar9 = local_c;
  LOCK();
  local_c = (undefined4 *)0x0;
  UNLOCK();
  if (puVar9 != (undefined4 *)0x0) {
    LOCK();
    piVar12 = puVar9 + 1;
    iVar5 = *piVar12;
    *piVar12 = *piVar12 + -1;
    UNLOCK();
    if (iVar5 + -1 < 0) {
      DVar10 = (*pcVar13)();
      (**(code **)*puVar9)(1);
      SetLastError(DVar10);
    }
  }
  return 1;
}

