// rea decompile_all
// name: FUN_004bfc40
// address: 0x4bfc40
// body: available
// range: 0x4bfc40-0x4c0185 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x004c0002) */
/* WARNING: Removing unreachable block (ram,0x004c000d) */
/* WARNING: Removing unreachable block (ram,0x004bff5a) */
/* WARNING: Removing unreachable block (ram,0x004bff65) */
/* WARNING: Removing unreachable block (ram,0x004bffb0) */
/* WARNING: Removing unreachable block (ram,0x004bffbb) */

void FUN_004bfc40(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 int param_9)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  DWORD DVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined1 local_30 [8];
  int *local_28;
  undefined4 *local_24;
  int local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005a9e15;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (uint)(local_30 + 0x2c);
  if (param_9 == 0) {
    return;
  }
  if (param_9 == 0x405) {
    return;
  }
  local_14 = uVar2;
  if (param_2 != 5) {
    if (param_2 == 6) {
      local_18 = (undefined4 *)0x0;
      local_8._0_1_ = 3;
      local_8._1_3_ = 0;
      ExceptionList = &local_10;
      cVar1 = FUN_005787b0(param_3,param_4,param_5,param_6,&local_18);
      if (cVar1 != '\0') {
        local_20 = 0;
        local_8._0_1_ = 4;
        LOCK();
        if (local_18 == (undefined4 *)0x0) {
          local_18 = (undefined4 *)0x0;
        }
        UNLOCK();
        cVar1 = FUN_00583c30(&param_7,&local_20);
        if (cVar1 != '\0') {
          local_1c = (undefined4 *)0x0;
          LOCK();
          if (local_20 == 0) {
            local_20 = 0;
          }
          UNLOCK();
          uVar3 = FUN_00582840();
          FUN_004b9400(uVar3);
          local_8._0_1_ = 5;
          uVar9 = extraout_ECX_00;
          FUN_004b93a0(&local_18);
          uVar3 = extraout_ECX_01;
          FUN_004671d0(&local_1c);
          FUN_0051b220(uVar3,uVar9);
          FUN_0043bd10();
        }
        LOCK();
        if (local_18 == (undefined4 *)0x0) {
          local_18 = (undefined4 *)0x0;
        }
        UNLOCK();
        FUN_00584400(param_7,param_8);
        FUN_00477a00();
      }
      FUN_0043bcd0();
      ExceptionList = local_10;
      return;
    }
    if (param_2 != 0xf) {
      return;
    }
  }
  local_18 = (undefined4 *)0x0;
  local_8 = 0;
  ExceptionList = &local_10;
  cVar1 = FUN_005787b0(param_3,param_4,param_5,param_6,&local_18);
  if (cVar1 != '\0') {
    uVar9 = 3;
    uVar3 = extraout_ECX;
    FUN_004b93a0(&local_18);
    FUN_0051afe0(uVar3,uVar9);
    LOCK();
    if (local_18 == (undefined4 *)0x0) {
      local_18 = (undefined4 *)0x0;
    }
    UNLOCK();
    uVar3 = FUN_0056ed90(local_30);
    iVar4 = FUN_004bc300(uVar3);
    if (iVar4 != 0) {
      LOCK();
      if (local_18 == (undefined4 *)0x0) {
        local_18 = (undefined4 *)0x0;
      }
      UNLOCK();
      if (local_18 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        puVar5 = local_18 + -2;
      }
      uVar3 = FUN_0056ed90(local_30);
      uVar3 = FUN_004b96c0(uVar3);
      FUN_00448d80(uVar3);
      FUN_0051ad70(puVar5);
    }
    local_24 = (undefined4 *)0x0;
    local_8 = CONCAT31(local_8._1_3_,1);
    LOCK();
    if (local_18 == (undefined4 *)0x0) {
      local_18 = (undefined4 *)0x0;
    }
    UNLOCK();
    iVar4 = FUN_005843f0();
    local_28 = *(int **)(iVar4 + 0x718);
    if (((local_28 != (int *)0x0) && (local_28 != (int *)(iVar4 + 0x718))) &&
       (piVar7 = local_28 + 2, piVar7 != (int *)0x0)) {
      iVar4 = 0;
      LOCK();
      if (*piVar7 == 0) {
        *piVar7 = 0;
      }
      else {
        iVar4 = *piVar7;
      }
      UNLOCK();
      if (iVar4 != 0) {
        puVar5 = (undefined4 *)0x0;
        LOCK();
        if ((undefined4 *)*piVar7 == (undefined4 *)0x0) {
          *piVar7 = 0;
        }
        else {
          puVar5 = (undefined4 *)*piVar7;
        }
        UNLOCK();
        if ((puVar5 == (undefined4 *)0x0) || (puVar5 == (undefined4 *)0x8)) {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          LOCK();
          puVar5[1] = puVar5[1] + 1;
          UNLOCK();
        }
        LOCK();
        UNLOCK();
        local_1c = local_24;
        if (local_24 == (undefined4 *)0x0) goto LAB_004bff00;
        LOCK();
        piVar7 = local_24 + 1;
        iVar4 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (-1 < iVar4 + -1) goto LAB_004bff00;
        local_24 = puVar5;
        DVar6 = GetLastError();
        puVar8 = (undefined4 *)*local_1c;
        do {
          (*(code *)*puVar8)(1);
          SetLastError(DVar6);
          puVar5 = local_24;
LAB_004bff00:
          do {
            do {
              local_24 = puVar5;
              LOCK();
              if (local_24 == (undefined4 *)0x0) {
                local_24 = (undefined4 *)0x0;
              }
              UNLOCK();
              if (local_24 == (undefined4 *)0x0) goto LAB_004c00f0;
              local_1c = (undefined4 *)0x0;
              LOCK();
              if (local_24 == (undefined4 *)0x0) {
                local_24 = (undefined4 *)0x0;
              }
              UNLOCK();
              iVar4 = FUN_00582840();
              if (iVar4 == 0) {
                local_1c = (undefined4 *)0x0;
              }
              else {
                local_1c = (undefined4 *)(iVar4 + 8);
                if (local_1c != (undefined4 *)0x0) {
                  LOCK();
                  *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
                  UNLOCK();
                }
              }
              LOCK();
              UNLOCK();
              local_8._0_1_ = 2;
              LOCK();
              if (local_18 == (undefined4 *)0x0) {
                local_18 = (undefined4 *)0x0;
              }
              UNLOCK();
              if ((local_18 == (undefined4 *)0x0) || (local_18 == (undefined4 *)0x8)) {
                puVar5 = (undefined4 *)0x0;
              }
              else {
                LOCK();
                local_18[1] = local_18[1] + 1;
                UNLOCK();
                puVar5 = local_18;
              }
              LOCK();
              UNLOCK();
              LOCK();
              if (local_1c == (undefined4 *)0x0) {
                local_1c = (undefined4 *)0x0;
              }
              UNLOCK();
              if ((local_1c == (undefined4 *)0x0) || (local_1c == (undefined4 *)0x8)) {
                puVar8 = (undefined4 *)0x0;
              }
              else {
                LOCK();
                local_1c[1] = local_1c[1] + 1;
                UNLOCK();
                puVar8 = local_1c;
              }
              LOCK();
              UNLOCK();
              FUN_0051b220(puVar8,puVar5);
              puVar5 = local_1c;
              local_8 = CONCAT31(local_8._1_3_,1);
              LOCK();
              local_1c = (undefined4 *)0x0;
              UNLOCK();
              if (puVar5 != (undefined4 *)0x0) {
                LOCK();
                piVar7 = puVar5 + 1;
                iVar4 = *piVar7;
                *piVar7 = *piVar7 + -1;
                UNLOCK();
                if (iVar4 + -1 < 0) {
                  DVar6 = GetLastError();
                  (**(code **)*puVar5)(1);
                  SetLastError(DVar6);
                }
              }
              LOCK();
              if (local_18 == (undefined4 *)0x0) {
                local_18 = (undefined4 *)0x0;
              }
              UNLOCK();
              iVar4 = FUN_005843f0();
              puVar8 = local_24;
              if ((((local_28 == (int *)0x0) ||
                   (local_28 = (int *)*local_28, local_28 == (int *)0x0)) ||
                  (local_28 == (int *)(iVar4 + 0x718))) ||
                 (piVar7 = local_28 + 2, piVar7 == (int *)0x0)) goto LAB_004c00f0;
              iVar4 = 0;
              LOCK();
              if (*piVar7 == 0) {
                *piVar7 = 0;
              }
              else {
                iVar4 = *piVar7;
              }
              UNLOCK();
              if (iVar4 == 0) goto LAB_004c00f0;
              puVar5 = (undefined4 *)0x0;
              LOCK();
              if ((undefined4 *)*piVar7 == (undefined4 *)0x0) {
                *piVar7 = 0;
              }
              else {
                puVar5 = (undefined4 *)*piVar7;
              }
              UNLOCK();
              if ((puVar5 == (undefined4 *)0x0) || (puVar5 == (undefined4 *)0x8)) {
                puVar5 = (undefined4 *)0x0;
              }
              else {
                LOCK();
                puVar5[1] = puVar5[1] + 1;
                UNLOCK();
              }
              LOCK();
              UNLOCK();
            } while (local_24 == (undefined4 *)0x0);
            LOCK();
            piVar7 = local_24 + 1;
            iVar4 = *piVar7;
            *piVar7 = *piVar7 + -1;
            UNLOCK();
          } while (-1 < iVar4 + -1);
          local_24 = puVar5;
          DVar6 = GetLastError();
          puVar8 = (undefined4 *)*puVar8;
        } while( true );
      }
    }
LAB_004c00f0:
    LOCK();
    if (local_18 == (undefined4 *)0x0) {
      local_18 = (undefined4 *)0x0;
    }
    UNLOCK();
    FUN_005845a0();
    local_28 = local_24;
    LOCK();
    local_24 = (undefined4 *)0x0;
    UNLOCK();
    if (local_28 != (undefined4 *)0x0) {
      LOCK();
      piVar7 = local_28 + 1;
      iVar4 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar4 + -1 < 0) {
        DVar6 = GetLastError();
        (**(code **)*local_28)(1);
        SetLastError(DVar6);
      }
    }
  }
  local_28 = local_18;
  LOCK();
  local_18 = (undefined4 *)0x0;
  UNLOCK();
  if (local_28 != (undefined4 *)0x0) {
    LOCK();
    piVar7 = local_28 + 1;
    iVar4 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar4 + -1 < 0) {
      DVar6 = GetLastError();
      (**(code **)*local_28)(1,uVar2);
      SetLastError(DVar6);
    }
  }
  ExceptionList = local_10;
  return;
}

