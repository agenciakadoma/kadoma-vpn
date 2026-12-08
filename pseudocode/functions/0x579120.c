// rea decompile_all
// name: FUN_00579120
// address: 0x579120
// body: available
// range: 0x579120-0x579835 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00579345) */
/* WARNING: Removing unreachable block (ram,0x0057934f) */

undefined4 FUN_00579120(int param_1)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  DWORD DVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  code *pcVar13;
  undefined1 local_64 [16];
  undefined1 local_54 [16];
  uint local_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  int *local_34;
  int *local_30;
  undefined4 *local_2c;
  int local_28;
  int *local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  uint *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_54 + 0x50);
  local_1c = (undefined4 *)param_1;
  local_10 = (undefined4 *)0x0;
  local_34 = (int *)FUN_00578df0(&local_10);
  pcVar13 = SetLastError_exref;
  if (local_34 != (int *)0x0) {
    while( true ) {
      LOCK();
      if (local_10 == (undefined4 *)0x0) {
        local_10 = (undefined4 *)0x0;
      }
      UNLOCK();
      if (local_10 == (undefined4 *)0x0) break;
      local_c = (undefined4 *)0x0;
      LOCK();
      if (local_10 == (undefined4 *)0x0) {
        local_10 = (undefined4 *)0x0;
      }
      UNLOCK();
      iVar4 = FUN_005843f0();
      puVar7 = local_c;
      local_30 = *(int **)(iVar4 + 0x718);
      if (((local_30 != (int *)0x0) && (local_30 != (int *)(iVar4 + 0x718))) &&
         (piVar12 = local_30 + 2, piVar12 != (int *)0x0)) {
        iVar4 = 0;
        LOCK();
        if (*piVar12 == 0) {
          *piVar12 = 0;
        }
        else {
          iVar4 = *piVar12;
        }
        UNLOCK();
        if (iVar4 != 0) {
          puVar5 = (undefined4 *)0x0;
          LOCK();
          if ((undefined4 *)*piVar12 == (undefined4 *)0x0) {
            *piVar12 = 0;
          }
          else {
            puVar5 = (undefined4 *)*piVar12;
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
          if (local_c != (undefined4 *)0x0) {
            LOCK();
            piVar12 = local_c + 1;
            iVar4 = *piVar12;
            *piVar12 = *piVar12 + -1;
            UNLOCK();
            if (iVar4 + -1 < 0) {
              local_c = puVar5;
              DVar6 = GetLastError();
              (**(code **)*puVar7)(1);
              SetLastError(DVar6);
              puVar5 = local_c;
            }
          }
          while( true ) {
            local_c = puVar5;
            LOCK();
            if (local_c == (undefined4 *)0x0) {
              local_c = (undefined4 *)0x0;
            }
            UNLOCK();
            if (local_c == (undefined4 *)0x0) break;
            local_18 = (uint *)FUN_00595419(0x28,&DAT_010bba89);
            if (local_18 == (uint *)0x0) {
              local_14 = (undefined4 *)0x0;
            }
            else {
              LOCK();
              if (local_c == (undefined4 *)0x0) {
                local_c = (undefined4 *)0x0;
              }
              UNLOCK();
              if (local_c == (undefined4 *)0x0) {
                local_20 = (undefined4 *)&DAT_00000010;
              }
              else {
                local_20 = local_c + 2;
              }
              LOCK();
              if (local_c == (undefined4 *)0x0) {
                local_c = (undefined4 *)0x0;
              }
              UNLOCK();
              if (local_c == (undefined4 *)0x0) {
                local_2c = (undefined4 *)&DAT_00000010;
              }
              else {
                local_2c = local_c + 2;
              }
              LOCK();
              if (local_c == (undefined4 *)0x0) {
                local_c = (undefined4 *)0x0;
              }
              UNLOCK();
              if (local_c == (undefined4 *)0x0) {
                local_24 = (int *)&DAT_00000010;
              }
              else {
                local_24 = local_c + 2;
              }
              LOCK();
              if (local_c == (undefined4 *)0x0) {
                local_c = (undefined4 *)0x0;
              }
              UNLOCK();
              LOCK();
              if (local_10 == (undefined4 *)0x0) {
                local_10 = (undefined4 *)0x0;
              }
              UNLOCK();
              puVar7 = (undefined4 *)FUN_0056ee80(local_54);
              uVar8 = FUN_005824d0();
              uVar8 = uVar8 & 0xff;
              uVar9 = FUN_005824c0(uVar8);
              uVar9 = uVar9 & 0xff;
              uVar10 = FUN_005822f0(uVar9);
              uVar11 = FUN_00582860(uVar10);
              local_14 = (undefined4 *)
                         FUN_0058f950(*puVar7,puVar7[1],puVar7[2],puVar7[3],uVar11,uVar10,uVar9,
                                      uVar8);
              if (local_14 != (undefined4 *)0x0) {
                LOCK();
                local_14[1] = local_14[1] + 1;
                UNLOCK();
              }
            }
            LOCK();
            UNLOCK();
            LOCK();
            if (local_14 == (undefined4 *)0x0) {
              local_14 = (undefined4 *)0x0;
            }
            UNLOCK();
            if (local_14 == (undefined4 *)0x0) {
              LOCK();
              UNLOCK();
              local_1c = local_14;
              pcVar13 = SetLastError_exref;
              goto LAB_00579769;
            }
            LOCK();
            if (local_14 == (undefined4 *)0x0) {
              local_14 = (undefined4 *)0x0;
            }
            puVar7 = local_14;
            UNLOCK();
            LOCK();
            if (local_10 == (undefined4 *)0x0) {
              local_10 = (undefined4 *)0x0;
            }
            UNLOCK();
            local_18 = (uint *)FUN_0056ee80(local_64);
            piVar12 = (int *)FUN_00595419(0x18,&DAT_010bba89);
            if (piVar12 == (int *)0x0) {
LAB_00579758:
              pcVar13 = SetLastError_exref;
              SetLastError(8);
LAB_0057974c:
              LOCK();
              UNLOCK();
              local_1c = local_14;
LAB_00579769:
              local_14 = (undefined4 *)0x0;
              if (local_1c != (undefined4 *)0x0) {
                LOCK();
                piVar12 = local_1c + 1;
                iVar4 = *piVar12;
                *piVar12 = *piVar12 + -1;
                UNLOCK();
                if (iVar4 + -1 < 0) {
                  DVar6 = GetLastError();
                  (**(code **)*local_1c)(1);
                  (*pcVar13)(DVar6);
                }
              }
              local_1c = local_c;
              LOCK();
              local_c = (undefined4 *)0x0;
              UNLOCK();
              if (local_1c != (undefined4 *)0x0) {
                LOCK();
                piVar12 = local_1c + 1;
                iVar4 = *piVar12;
                *piVar12 = *piVar12 + -1;
                UNLOCK();
                if (iVar4 + -1 < 0) {
                  DVar6 = GetLastError();
                  (**(code **)*local_1c)(1);
                  (*pcVar13)(DVar6);
                }
              }
              local_1c = local_10;
              LOCK();
              local_10 = (undefined4 *)0x0;
              UNLOCK();
              if (local_1c != (undefined4 *)0x0) {
                LOCK();
                piVar12 = local_1c + 1;
                iVar4 = *piVar12;
                *piVar12 = *piVar12 + -1;
                UNLOCK();
                if (iVar4 + -1 < 0) {
                  DVar6 = GetLastError();
                  (**(code **)*local_1c)(1);
                  (*pcVar13)(DVar6);
                }
              }
              return 0;
            }
            piVar1 = piVar12 + 2;
            *piVar12 = (int)piVar12;
            piVar12[1] = (int)piVar12;
            *piVar1 = 0;
            piVar12[3] = 0;
            piVar12[4] = 0;
            piVar12[5] = 0;
            piVar12[3] = 0;
            piVar12[4] = 0;
            piVar12[5] = 0;
            if (piVar12 == (int *)piVar12[1]) {
              *piVar12 = local_28 + 0x1c30;
              piVar12[1] = *(int *)(local_28 + 0x1c34);
              if (*(undefined4 **)(local_28 + 0x1c34) != (undefined4 *)0x0) {
                **(undefined4 **)(local_28 + 0x1c34) = piVar12;
              }
              *(int **)(local_28 + 0x1c34) = piVar12;
            }
            *(int *)(local_28 + 0x1c38) = *(int *)(local_28 + 0x1c38) + 1;
            if (piVar1 == (int *)0x0) goto LAB_00579758;
            local_44 = *local_18;
            uStack_40 = local_18[1];
            uStack_3c = local_18[2];
            uStack_38 = local_18[3];
            local_18 = (uint *)((local_44 ^ uStack_40 ^ uStack_3c ^ uStack_38) % 600);
            local_20 = (undefined4 *)(local_28 + (int)local_18 * 0xc);
            puVar5 = (undefined4 *)FUN_00595419(0x28,&DAT_010bba89);
            if (puVar5 == (undefined4 *)0x0) {
LAB_00579737:
              (**(code **)(*(int *)(local_28 + 0x1c2c) + 4))(piVar12);
LAB_00579746:
              pcVar13 = SetLastError_exref;
              goto LAB_0057974c;
            }
            puVar2 = puVar5 + 2;
            *puVar5 = puVar5;
            puVar5[1] = puVar5;
            *puVar2 = 0;
            puVar5[3] = 0;
            puVar5[4] = 0;
            puVar5[5] = 0;
            puVar5[6] = 0;
            puVar5[7] = 0;
            puVar5[8] = 0;
            puVar5[9] = 0;
            puVar5[7] = 0;
            puVar5[8] = 0;
            puVar5[9] = 0;
            if (puVar5 == (undefined4 *)puVar5[1]) {
              *puVar5 = local_20 + 3;
              puVar5[1] = local_20[4];
              if ((undefined4 *)local_20[4] != (undefined4 *)0x0) {
                *(undefined4 *)local_20[4] = puVar5;
              }
              local_20[4] = puVar5;
            }
            if (puVar2 == (uint *)0x0) goto LAB_00579737;
            *puVar2 = local_44;
            puVar5[3] = uStack_40;
            puVar5[4] = uStack_3c;
            puVar5[5] = uStack_38;
            local_24 = puVar5 + 6;
            *(int *)(local_28 + 0x1c28) = *(int *)(local_28 + 0x1c28) + 1;
            if (local_24 == (int *)0x0) goto LAB_00579746;
            piVar12[3] = (int)piVar12;
            piVar12[4] = (int)puVar5;
            piVar12[5] = (int)local_18;
            if (puVar7 != (undefined4 *)0x0) {
              LOCK();
              puVar7[1] = puVar7[1] + 1;
              UNLOCK();
            }
            LOCK();
            puVar5 = (undefined4 *)*piVar1;
            *piVar1 = (int)puVar7;
            UNLOCK();
            if (puVar5 != (undefined4 *)0x0) {
              LOCK();
              piVar3 = puVar5 + 1;
              iVar4 = *piVar3;
              *piVar3 = *piVar3 + -1;
              UNLOCK();
              if (iVar4 + -1 < 0) {
                DVar6 = GetLastError();
                (**(code **)*puVar5)(1);
                SetLastError(DVar6);
              }
            }
            iVar4 = 0;
            LOCK();
            if (*piVar1 == 0) {
              *piVar1 = 0;
            }
            else {
              iVar4 = *piVar1;
            }
            UNLOCK();
            if (iVar4 != 0) {
              LOCK();
              *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
              UNLOCK();
            }
            LOCK();
            puVar7 = (undefined4 *)*local_24;
            *local_24 = iVar4;
            UNLOCK();
            if (puVar7 != (undefined4 *)0x0) {
              LOCK();
              piVar1 = puVar7 + 1;
              iVar4 = *piVar1;
              *piVar1 = *piVar1 + -1;
              UNLOCK();
              if (iVar4 + -1 < 0) {
                DVar6 = GetLastError();
                (**(code **)*puVar7)(1);
                SetLastError(DVar6);
              }
            }
            puVar7 = local_14;
            local_24[1] = piVar12[3];
            iVar4 = piVar12[5];
            local_24[2] = piVar12[4];
            local_24[3] = iVar4;
            LOCK();
            local_14 = (undefined4 *)0x0;
            UNLOCK();
            if (puVar7 != (undefined4 *)0x0) {
              LOCK();
              piVar12 = puVar7 + 1;
              iVar4 = *piVar12;
              *piVar12 = *piVar12 + -1;
              UNLOCK();
              if (iVar4 + -1 < 0) {
                DVar6 = GetLastError();
                (**(code **)*puVar7)(1);
                SetLastError(DVar6);
              }
            }
            LOCK();
            if (local_10 == (undefined4 *)0x0) {
              local_10 = (undefined4 *)0x0;
            }
            UNLOCK();
            iVar4 = FUN_005843f0();
            puVar7 = local_c;
            if (((local_30 == (int *)0x0) || (local_30 = (int *)*local_30, local_30 == (int *)0x0))
               || ((local_30 == (int *)(iVar4 + 0x718) ||
                   (piVar12 = local_30 + 2, piVar12 == (int *)0x0)))) break;
            iVar4 = 0;
            LOCK();
            if (*piVar12 == 0) {
              *piVar12 = 0;
            }
            else {
              iVar4 = *piVar12;
            }
            UNLOCK();
            if (iVar4 == 0) break;
            puVar5 = (undefined4 *)0x0;
            LOCK();
            if ((undefined4 *)*piVar12 == (undefined4 *)0x0) {
              *piVar12 = 0;
            }
            else {
              puVar5 = (undefined4 *)*piVar12;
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
            if (local_c != (undefined4 *)0x0) {
              LOCK();
              piVar12 = local_c + 1;
              iVar4 = *piVar12;
              *piVar12 = *piVar12 + -1;
              UNLOCK();
              if (iVar4 + -1 < 0) {
                local_c = puVar5;
                DVar6 = GetLastError();
                (**(code **)*puVar7)(1);
                SetLastError(DVar6);
                puVar5 = local_c;
              }
            }
          }
        }
      }
      puVar7 = local_c;
      LOCK();
      local_c = (undefined4 *)0x0;
      UNLOCK();
      if (puVar7 == (undefined4 *)0x0) {
LAB_0057969e:
        pcVar13 = SetLastError_exref;
      }
      else {
        LOCK();
        piVar12 = puVar7 + 1;
        iVar4 = *piVar12;
        *piVar12 = *piVar12 + -1;
        UNLOCK();
        if (-1 < iVar4 + -1) goto LAB_0057969e;
        DVar6 = GetLastError();
        (**(code **)*puVar7)(1);
        pcVar13 = SetLastError_exref;
        SetLastError(DVar6);
      }
      puVar7 = local_10;
      if ((((local_34 == (int *)0x0) || (local_34 = (int *)*local_34, local_34 == (int *)0x0)) ||
          (local_34 == (int *)((int)local_1c + 0x40))) ||
         (piVar12 = local_34 + 2, piVar12 == (int *)0x0)) break;
      iVar4 = 0;
      LOCK();
      if (*piVar12 == 0) {
        *piVar12 = 0;
      }
      else {
        iVar4 = *piVar12;
      }
      UNLOCK();
      if (iVar4 == 0) break;
      puVar5 = (undefined4 *)0x0;
      LOCK();
      if ((undefined4 *)*piVar12 == (undefined4 *)0x0) {
        *piVar12 = 0;
      }
      else {
        puVar5 = (undefined4 *)*piVar12;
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
      if (local_10 != (undefined4 *)0x0) {
        LOCK();
        piVar12 = local_10 + 1;
        iVar4 = *piVar12;
        *piVar12 = *piVar12 + -1;
        UNLOCK();
        if (iVar4 + -1 < 0) {
          local_10 = puVar5;
          DVar6 = GetLastError();
          (**(code **)*puVar7)(1);
          (*pcVar13)(DVar6);
          puVar5 = local_10;
        }
      }
      local_10 = puVar5;
    }
  }
  puVar7 = local_10;
  LOCK();
  local_10 = (undefined4 *)0x0;
  UNLOCK();
  if (puVar7 != (undefined4 *)0x0) {
    LOCK();
    piVar12 = puVar7 + 1;
    iVar4 = *piVar12;
    *piVar12 = *piVar12 + -1;
    UNLOCK();
    if (iVar4 + -1 < 0) {
      DVar6 = GetLastError();
      (**(code **)*puVar7)(1);
      (*pcVar13)(DVar6);
    }
  }
  return 1;
}

