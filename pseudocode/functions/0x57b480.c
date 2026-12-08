// rea decompile_all
// name: FUN_0057b480
// address: 0x57b480
// body: available
// range: 0x57b480-0x57c396 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0057bac4) */
/* WARNING: Removing unreachable block (ram,0x0057bace) */
/* WARNING: Removing unreachable block (ram,0x0057bbcc) */
/* WARNING: Removing unreachable block (ram,0x0057bbd6) */

undefined4 FUN_0057b480(int param_1,int *param_2)

{
  int *****pppppiVar1;
  undefined4 *****pppppuVar2;
  undefined4 ***pppuVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 ****ppppuVar6;
  char cVar7;
  int iVar8;
  DWORD DVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 ****ppppuVar12;
  int in_ECX;
  int *****pppppiVar13;
  code *pcVar14;
  undefined4 *****pppppuVar15;
  int *piVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined1 local_3cc8 [2];
  undefined1 auStack_3cc6 [14];
  int local_3cb8;
  undefined1 *local_3cb4;
  uint local_3cb0;
  int *local_3cac;
  int local_3ca8;
  undefined4 *local_3ca4;
  undefined1 local_3c98 [7216];
  undefined4 *****local_2068 [3];
  undefined1 local_205c [8];
  int local_2054;
  undefined1 auStack_2050 [7196];
  int local_434;
  int local_430;
  undefined4 *****local_42c [3];
  undefined1 local_420 [784];
  undefined4 *****local_110 [3];
  undefined1 local_104 [64];
  undefined4 *****local_c4 [3];
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined **local_30;
  int *****pppppiStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 ****local_20;
  undefined4 ****local_1c;
  undefined4 ****local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  local_3ca8 = param_1;
  local_3cac = param_2;
  if (((param_1 != 0) && (iVar8 = FUN_00532ab0(), iVar8 == 0x1321)) && (param_2 != (int *)0x0)) {
    FUN_005653c0();
    FUN_0057cea0();
    memset(local_104,0,0x4c);
    FUN_00573370();
    cVar7 = FUN_00577740();
    if (cVar7 != '\0') {
      memset(local_3c98,0,0x1c3c);
      FUN_005734a0();
      local_3cb8 = in_ECX + 0x58;
      cVar7 = FUN_005778b0();
      if (cVar7 != '\0') {
        memset(local_205c,0,0x1c3c);
        FUN_00573400();
        cVar7 = FUN_00579120();
        if (cVar7 != '\0') {
          memset(local_420,0,0x31c);
          FUN_00573540();
          cVar7 = FUN_00577bb0();
          if (cVar7 != '\0') {
            local_58 = 0;
            uStack_54 = 0;
            uStack_50 = 0;
            uStack_4c = 0;
            local_48 = 0;
            uStack_44 = 0;
            uStack_40 = 0;
            uStack_3c = 0;
            local_38 = 0;
            FUN_00531d70();
            iVar8 = FUN_004d6630();
            while (iVar8 != 0) {
              local_c = (undefined4 *)0x0;
              cVar7 = FUN_00580460();
              if (cVar7 == '\0') {
LAB_0057b776:
                FUN_0043dd90();
                goto LAB_0057b77e;
              }
              LOCK();
              if (local_c == (undefined4 *)0x0) {
                local_c = (undefined4 *)0x0;
              }
              UNLOCK();
              cVar7 = FUN_00575410();
              if (cVar7 == '\0') goto LAB_0057b776;
              LOCK();
              if (local_c == (undefined4 *)0x0) {
                local_c = (undefined4 *)0x0;
              }
              UNLOCK();
              FUN_0056bfe0();
              FUN_0057a160();
              puVar10 = local_c;
              LOCK();
              local_c = (undefined4 *)0x0;
              UNLOCK();
              if (puVar10 != (undefined4 *)0x0) {
                LOCK();
                piVar16 = puVar10 + 1;
                iVar8 = *piVar16;
                *piVar16 = *piVar16 + -1;
                UNLOCK();
                if (iVar8 + -1 < 0) {
                  DVar9 = GetLastError();
                  (**(code **)*puVar10)();
                  SetLastError(DVar9);
                }
              }
              iVar8 = FUN_00532280();
            }
            local_80 = 0;
            uStack_7c = 0;
            uStack_78 = 0;
            uStack_74 = 0;
            local_70 = 0;
            uStack_6c = 0;
            uStack_68 = 0;
            uStack_64 = 0;
            local_60 = 0;
            FUN_00531d70();
            iVar8 = FUN_004d6630();
            while (iVar8 != 0) {
              local_c = (undefined4 *)0x0;
              pppppiStack_2c = (int *****)0x0;
              uStack_28 = 0;
              uStack_24 = 0;
              local_30 = FamRT::TSmallList0<rvpn::CNodeMapEntry>::vftable;
              FUN_0052db90();
              uStack_24 = 0;
              local_30 = FamRT::TSmallList1<rvpn::CNodeMapEntry>::vftable;
              iVar8 = FUN_005856e0(&local_80,local_3cac);
              if (iVar8 == 0) {
LAB_0057ba1a:
                FUN_00573910();
                FUN_0044bcd0();
                FUN_00531de0();
                goto LAB_0057b77e;
              }
              LOCK();
              if (local_c == (undefined4 *)0x0) {
                local_c = (undefined4 *)0x0;
              }
              UNLOCK();
              if (local_c == (undefined4 *)0x0) {
                puVar10 = (undefined4 *)0x0;
              }
              else {
                puVar10 = local_c + -2;
              }
              cVar7 = FUN_005750f0(puVar10,0);
              if (cVar7 == '\0') goto LAB_0057ba1a;
              LOCK();
              if (local_c == (undefined4 *)0x0) {
                local_c = (undefined4 *)0x0;
              }
              UNLOCK();
              FUN_0056ee80();
              FUN_0057a200();
              if ((pppppiStack_2c != (int *****)0x0) &&
                 (pppppiVar13 = pppppiStack_2c, (int ******)pppppiStack_2c != &pppppiStack_2c)) {
                while (pppppiVar1 = pppppiVar13 + 2, pppppiVar1 != (int *****)0x0) {
                  local_3cb4 = (undefined1 *)0x0;
                  local_3cb0 = 0;
                  cVar7 = FUN_00578130();
                  if (cVar7 != '\0') {
                    local_10 = (undefined4 *)0x0;
                    puVar10 = (undefined4 *)FUN_0058fa80();
                    cVar7 = FUN_00578550(*puVar10,puVar10[1],puVar10[2]);
                    if (cVar7 != '\0') {
                      LOCK();
                      if (local_10 == (undefined4 *)0x0) {
                        local_10 = (undefined4 *)0x0;
                      }
                      UNLOCK();
                      cVar7 = FUN_005861c0(pppppiVar1,DAT_0112dd00);
                      puVar5 = local_3cb4;
                      if (cVar7 != '\0') {
                        if (((local_3cb0 < 600) && (local_3cb4 != (undefined1 *)0x0)) &&
                           ((local_3cb4 != auStack_2050 + local_3cb0 * 0xc &&
                            (((local_3cb4 != (undefined1 *)0xfffffff8 &&
                              (local_3cb4 != (undefined1 *)0xffffffe8)) &&
                             (*(int *)(local_3cb4 + 0x1c) != 0)))))) {
                          (**(code **)(local_430 + 4))();
                          piVar16 = (int *)(puVar5 + 0x20);
                          if (piVar16 != (int *)0x0) {
                            uVar4 = *(uint *)(puVar5 + 0x24);
                            if (((uVar4 < 600) && (*piVar16 != 0)) &&
                               (iVar8 = (**(code **)(*(int *)(local_205c + uVar4 * 0xc + 8) + 4))(),
                               iVar8 != 0)) {
                              local_434 = local_434 + -1;
                            }
                          }
                        }
                        puVar10 = local_10;
                        LOCK();
                        local_10 = (undefined4 *)0x0;
                        UNLOCK();
                        if (puVar10 != (undefined4 *)0x0) {
                          LOCK();
                          piVar16 = puVar10 + 1;
                          iVar8 = *piVar16;
                          *piVar16 = *piVar16 + -1;
                          UNLOCK();
                          if (iVar8 + -1 < 0) {
                            DVar9 = GetLastError();
                            (**(code **)*puVar10)();
                            SetLastError(DVar9);
                          }
                        }
                        goto LAB_0057b973;
                      }
                    }
                    FUN_0044bcd0();
                    goto LAB_0057ba1a;
                  }
                  cVar7 = FUN_005754c0(pppppiVar1,0);
                  if (cVar7 == '\0') goto LAB_0057ba1a;
LAB_0057b973:
                  if (((pppppiVar13 == (int *****)0x0) ||
                      (pppppiVar13 = (int *****)*pppppiVar13, pppppiVar13 == (int *****)0x0)) ||
                     ((int ******)pppppiVar13 == &pppppiStack_2c)) break;
                }
              }
              FUN_00573910();
              puVar10 = local_c;
              LOCK();
              local_c = (undefined4 *)0x0;
              UNLOCK();
              if (puVar10 != (undefined4 *)0x0) {
                LOCK();
                piVar16 = puVar10 + 1;
                iVar8 = *piVar16;
                *piVar16 = *piVar16 + -1;
                UNLOCK();
                if (iVar8 + -1 < 0) {
                  DVar9 = GetLastError();
                  (**(code **)*puVar10)();
                  SetLastError(DVar9);
                }
              }
              iVar8 = FUN_00532280();
            }
            local_b8 = 0;
            uStack_b4 = 0;
            uStack_b0 = 0;
            uStack_ac = 0;
            local_a8 = 0;
            uStack_a4 = 0;
            uStack_a0 = 0;
            uStack_9c = 0;
            local_98 = 0;
            FUN_00531d70();
            iVar8 = FUN_004d6630();
            pppppuVar15 = local_42c[0];
            while (iVar8 != 0) {
              local_42c[0] = pppppuVar15;
              iVar8 = FUN_00595419();
              if ((iVar8 == 0) || (iVar8 = FUN_0056ad70(), iVar8 == 0)) {
                local_10 = (undefined4 *)0x0;
              }
              else {
                local_10 = (undefined4 *)(iVar8 + 8);
                if (local_10 != (undefined4 *)0x0) {
                  LOCK();
                  *(int *)(iVar8 + 0xc) = *(int *)(iVar8 + 0xc) + 1;
                  UNLOCK();
                }
              }
              LOCK();
              UNLOCK();
              LOCK();
              if (local_10 == (undefined4 *)0x0) {
                local_10 = (undefined4 *)0x0;
              }
              UNLOCK();
              if (local_10 == (undefined4 *)0x0) {
LAB_0057be46:
                puVar10 = local_10;
                LOCK();
                local_10 = (undefined4 *)0x0;
                UNLOCK();
                if (puVar10 == (undefined4 *)0x0) goto LAB_0057be2e;
                LOCK();
                piVar16 = puVar10 + 1;
                iVar8 = *piVar16;
                *piVar16 = *piVar16 + -1;
                UNLOCK();
                if (-1 < iVar8 + -1) goto LAB_0057be2e;
                DVar9 = GetLastError();
                goto LAB_0057be5f;
              }
              local_88 = 0;
              LOCK();
              if (local_10 == (undefined4 *)0x0) {
                local_10 = (undefined4 *)0x0;
              }
              UNLOCK();
              cVar7 = FUN_0056b030();
              if (cVar7 == '\0') goto LAB_0057be46;
              local_3ca4 = (undefined4 *)0x0;
              local_3cac = (int *)0x0;
              iVar8 = FUN_005789e0((undefined4)local_88,local_88._4_4_);
              if (iVar8 != 0) {
                iVar8 = 0;
                LOCK();
                if (*local_3cac == 0) {
                  *local_3cac = 0;
                }
                else {
                  iVar8 = *local_3cac;
                }
                UNLOCK();
                if (iVar8 != 0) {
                  FUN_00573ba0();
                }
              }
              LOCK();
              if (local_3ca4 == (undefined4 *)0x0) {
                local_3ca4 = (undefined4 *)0x0;
              }
              puVar10 = local_3ca4;
              UNLOCK();
              if ((local_3ca4 == (undefined4 *)0x0) || (local_3ca4 == (undefined4 *)0x8)) {
                local_c = (undefined4 *)0x0;
              }
              else {
                LOCK();
                local_3ca4[1] = local_3ca4[1] + 1;
                UNLOCK();
                local_c = local_3ca4;
              }
              LOCK();
              UNLOCK();
              LOCK();
              local_3ca4 = (undefined4 *)0x0;
              UNLOCK();
              if (puVar10 != (undefined4 *)0x0) {
                LOCK();
                piVar16 = puVar10 + 1;
                iVar8 = *piVar16;
                *piVar16 = *piVar16 + -1;
                UNLOCK();
                if (iVar8 + -1 < 0) {
                  DVar9 = GetLastError();
                  (**(code **)*puVar10)();
                  SetLastError(DVar9);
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
                LOCK();
                if (local_10 == (undefined4 *)0x0) {
                  local_10 = (undefined4 *)0x0;
                }
                UNLOCK();
                FUN_0056b470();
                LOCK();
                if (local_10 == (undefined4 *)0x0) {
                  local_10 = (undefined4 *)0x0;
                }
                UNLOCK();
                cVar7 = FUN_005745f0();
                if (cVar7 == '\0') {
                  FUN_0043bd10();
                  FUN_00573a10();
                  goto LAB_0057be2e;
                }
                LOCK();
                if (local_10 == (undefined4 *)0x0) {
                  local_10 = (undefined4 *)0x0;
                }
                UNLOCK();
                FUN_00568c80();
                FUN_0057a0c0();
                LOCK();
                if (local_c == (undefined4 *)0x0) {
                  local_c = (undefined4 *)0x0;
                }
                UNLOCK();
                FUN_0056bfe0();
                FUN_0057a160();
              }
              puVar10 = local_c;
              LOCK();
              local_c = (undefined4 *)0x0;
              UNLOCK();
              if (puVar10 != (undefined4 *)0x0) {
                LOCK();
                piVar16 = puVar10 + 1;
                iVar8 = *piVar16;
                *piVar16 = *piVar16 + -1;
                UNLOCK();
                if (iVar8 + -1 < 0) {
                  DVar9 = GetLastError();
                  (**(code **)*puVar10)();
                  SetLastError(DVar9);
                }
              }
              puVar10 = local_10;
              LOCK();
              local_10 = (undefined4 *)0x0;
              UNLOCK();
              if (puVar10 != (undefined4 *)0x0) {
                LOCK();
                piVar16 = puVar10 + 1;
                iVar8 = *piVar16;
                *piVar16 = *piVar16 + -1;
                UNLOCK();
                if (iVar8 + -1 < 0) {
                  DVar9 = GetLastError();
                  (**(code **)*puVar10)();
                  SetLastError(DVar9);
                }
              }
              iVar8 = FUN_00532280();
              pppppuVar15 = local_42c[0];
            }
            local_14 = (undefined4 *)0x0;
            for (; ((pppppuVar15 != (undefined4 *****)0x0 &&
                    ((undefined4 ******)pppppuVar15 != local_42c)) &&
                   (pppppuVar15 != (undefined4 *****)0xfffffff8));
                pppppuVar15 = (undefined4 *****)*pppppuVar15) {
              FUN_00573a90();
              LOCK();
              if (local_14 == (undefined4 *)0x0) {
                local_14 = (undefined4 *)0x0;
              }
              UNLOCK();
              if (local_14 == (undefined4 *)0x0) break;
              local_c = (undefined4 *)0x0;
              LOCK();
              if (local_14 == (undefined4 *)0x0) {
                local_14 = (undefined4 *)0x0;
              }
              UNLOCK();
              puVar10 = (undefined4 *)FUN_0058fa80();
              cVar7 = FUN_00578550(*puVar10,puVar10[1],puVar10[2]);
              puVar10 = local_c;
              if (cVar7 == '\0') {
                LOCK();
                local_c = (undefined4 *)0x0;
                UNLOCK();
                if (puVar10 != (undefined4 *)0x0) {
                  LOCK();
                  piVar16 = puVar10 + 1;
                  iVar8 = *piVar16;
                  *piVar16 = *piVar16 + -1;
                  UNLOCK();
                  if (iVar8 + -1 < 0) {
                    DVar9 = GetLastError();
                    (**(code **)*puVar10)();
                    SetLastError(DVar9);
                  }
                }
                puVar10 = local_14;
                LOCK();
                local_14 = (undefined4 *)0x0;
                UNLOCK();
                if (puVar10 != (undefined4 *)0x0) {
                  LOCK();
                  piVar16 = puVar10 + 1;
                  iVar8 = *piVar16;
                  *piVar16 = *piVar16 + -1;
                  UNLOCK();
                  if (iVar8 + -1 < 0) {
                    DVar9 = GetLastError();
                    (**(code **)*puVar10)();
                    SetLastError(DVar9);
                  }
                }
                goto LAB_0057be2e;
              }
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
              uVar17 = 0;
              uVar18 = DAT_0112dd00;
              uVar11 = FUN_0058faa0(0,DAT_0112dd00);
              cVar7 = FUN_00584c70(uVar11,uVar17,uVar18);
              puVar10 = local_c;
              LOCK();
              local_c = (undefined4 *)0x0;
              UNLOCK();
              if (cVar7 == '\0') {
                if (puVar10 == (undefined4 *)0x0) {
LAB_0057bef4:
                  pcVar14 = SetLastError_exref;
                }
                else {
                  LOCK();
                  piVar16 = puVar10 + 1;
                  iVar8 = *piVar16;
                  *piVar16 = *piVar16 + -1;
                  UNLOCK();
                  if (-1 < iVar8 + -1) goto LAB_0057bef4;
                  DVar9 = GetLastError();
                  (**(code **)*puVar10)();
                  pcVar14 = SetLastError_exref;
                  SetLastError(DVar9);
                }
                puVar10 = local_14;
                LOCK();
                local_14 = (undefined4 *)0x0;
                UNLOCK();
                if (puVar10 != (undefined4 *)0x0) {
                  LOCK();
                  piVar16 = puVar10 + 1;
                  iVar8 = *piVar16;
                  *piVar16 = *piVar16 + -1;
                  UNLOCK();
                  if (iVar8 + -1 < 0) {
                    GetLastError();
                    (**(code **)*puVar10)();
                    (*pcVar14)();
                  }
                }
                goto LAB_0057be2e;
              }
              if (puVar10 != (undefined4 *)0x0) {
                LOCK();
                piVar16 = puVar10 + 1;
                iVar8 = *piVar16;
                *piVar16 = *piVar16 + -1;
                UNLOCK();
                if (iVar8 + -1 < 0) {
                  DVar9 = GetLastError();
                  (**(code **)*puVar10)();
                  SetLastError(DVar9);
                }
              }
              if (pppppuVar15 == (undefined4 *****)0x0) break;
            }
            local_1c = (undefined4 ****)0x0;
            for (pppppuVar15 = local_2068[0];
                ((ppppuVar6 = local_1c, pppppuVar15 != (undefined4 *****)0x0 &&
                 ((undefined4 ******)pppppuVar15 != local_2068)) &&
                (pppppuVar2 = pppppuVar15 + 2, pppppuVar2 != (undefined4 *****)0x0));
                pppppuVar15 = (undefined4 *****)*pppppuVar15) {
              ppppuVar12 = (undefined4 ****)0x0;
              LOCK();
              if (*pppppuVar2 == (undefined4 ****)0x0) {
                *pppppuVar2 = (undefined4 ****)0x0;
              }
              else {
                ppppuVar12 = *pppppuVar2;
              }
              UNLOCK();
              if ((ppppuVar12 == (undefined4 ****)0x0) || (ppppuVar12 == (undefined4 ****)0x8)) {
                ppppuVar12 = (undefined4 ****)0x0;
              }
              else {
                LOCK();
                ppppuVar12[1] = (undefined4 ***)((int)ppppuVar12[1] + 1);
                UNLOCK();
              }
              LOCK();
              UNLOCK();
              if (local_1c != (undefined4 ****)0x0) {
                LOCK();
                local_1c = local_1c + 1;
                pppuVar3 = *local_1c;
                *local_1c = (undefined4 ***)((int)*local_1c + -1);
                UNLOCK();
                if ((int)pppuVar3 + -1 < 0) {
                  local_1c = ppppuVar12;
                  DVar9 = GetLastError();
                  (*(code *)**ppppuVar6)();
                  SetLastError(DVar9);
                  ppppuVar12 = local_1c;
                }
              }
              local_1c = ppppuVar12;
              LOCK();
              if (local_1c == (undefined4 ****)0x0) {
                local_1c = (undefined4 ****)0x0;
              }
              UNLOCK();
              if (local_1c == (undefined4 ****)0x0) break;
              LOCK();
              if (local_1c == (undefined4 ****)0x0) {
                local_1c = (undefined4 ****)0x0;
              }
              UNLOCK();
              FUN_0057ab10();
              if (pppppuVar15 == (undefined4 *****)0x0) break;
            }
            local_18 = (undefined4 ****)0x0;
            pppppuVar15 = local_c4[0];
LAB_0057c05b:
            ppppuVar6 = local_18;
            if (((pppppuVar15 != (undefined4 *****)0x0) &&
                ((undefined4 ******)pppppuVar15 != local_c4)) &&
               (pppppuVar2 = pppppuVar15 + 2, pppppuVar2 != (undefined4 *****)0x0)) {
              ppppuVar12 = (undefined4 ****)0x0;
              LOCK();
              if (*pppppuVar2 == (undefined4 ****)0x0) {
                *pppppuVar2 = (undefined4 ****)0x0;
              }
              else {
                ppppuVar12 = *pppppuVar2;
              }
              UNLOCK();
              if ((ppppuVar12 == (undefined4 ****)0x0) || (ppppuVar12 == (undefined4 ****)0x8)) {
                ppppuVar12 = (undefined4 ****)0x0;
              }
              else {
                LOCK();
                ppppuVar12[1] = (undefined4 ***)((int)ppppuVar12[1] + 1);
                UNLOCK();
              }
              LOCK();
              UNLOCK();
              if (local_18 != (undefined4 ****)0x0) {
                LOCK();
                local_18 = local_18 + 1;
                pppuVar3 = *local_18;
                *local_18 = (undefined4 ***)((int)*local_18 + -1);
                UNLOCK();
                if ((int)pppuVar3 + -1 < 0) {
                  local_18 = ppppuVar12;
                  DVar9 = GetLastError();
                  (*(code *)**ppppuVar6)();
                  SetLastError(DVar9);
                  ppppuVar12 = local_18;
                }
              }
              local_18 = ppppuVar12;
              LOCK();
              if (local_18 == (undefined4 ****)0x0) {
                local_18 = (undefined4 ****)0x0;
              }
              UNLOCK();
              if (local_18 != (undefined4 ****)0x0) {
                LOCK();
                if (local_18 == (undefined4 ****)0x0) {
                  local_18 = (undefined4 ****)0x0;
                }
                UNLOCK();
                puVar10 = (undefined4 *)FUN_0056ee80(local_3cc8);
                cVar7 = FUN_0057a7f0(*puVar10,puVar10[1],puVar10[2],puVar10[3],0);
                ppppuVar6 = local_18;
                if (cVar7 == '\0') {
                  LOCK();
                  local_18 = (undefined4 ****)0x0;
                  UNLOCK();
                  if (ppppuVar6 == (undefined4 ****)0x0) {
                    pcVar14 = GetLastError_exref;
                  }
                  else {
                    LOCK();
                    ppppuVar12 = ppppuVar6 + 1;
                    pppuVar3 = *ppppuVar12;
                    *ppppuVar12 = (undefined4 ***)((int)*ppppuVar12 + -1);
                    pcVar14 = GetLastError_exref;
                    UNLOCK();
                    if ((int)pppuVar3 + -1 < 0) {
                      DVar9 = GetLastError();
                      (*(code *)**ppppuVar6)();
                      SetLastError(DVar9);
                    }
                  }
                  ppppuVar6 = local_1c;
                  LOCK();
                  local_1c = (undefined4 ****)0x0;
                  UNLOCK();
                  if (ppppuVar6 != (undefined4 ****)0x0) {
                    LOCK();
                    ppppuVar12 = ppppuVar6 + 1;
                    pppuVar3 = *ppppuVar12;
                    *ppppuVar12 = (undefined4 ***)((int)*ppppuVar12 + -1);
                    UNLOCK();
                    if ((int)pppuVar3 + -1 < 0) {
                      DVar9 = (*pcVar14)();
                      (*(code *)**ppppuVar6)();
                      SetLastError(DVar9);
                    }
                  }
                  puVar10 = local_14;
                  LOCK();
                  local_14 = (undefined4 *)0x0;
                  UNLOCK();
                  if (puVar10 != (undefined4 *)0x0) {
                    LOCK();
                    piVar16 = puVar10 + 1;
                    iVar8 = *piVar16;
                    *piVar16 = *piVar16 + -1;
                    UNLOCK();
                    if (iVar8 + -1 < 0) {
                      DVar9 = (*pcVar14)();
LAB_0057be5f:
                      (**(code **)*puVar10)();
                      SetLastError(DVar9);
                    }
                  }
LAB_0057be2e:
                  FUN_00531de0();
                  FUN_00531de0();
LAB_0057b77e:
                  FUN_00531de0();
                  goto LAB_0057b786;
                }
                if (pppppuVar15 != (undefined4 *****)0x0) goto code_r0x0057c138;
              }
            }
            local_20 = (undefined4 ****)0x0;
            for (pppppuVar15 = local_110[0];
                ((ppppuVar6 = local_20, pppppuVar15 != (undefined4 *****)0x0 &&
                 ((undefined4 ******)pppppuVar15 != local_110)) &&
                (pppppuVar2 = pppppuVar15 + 2, pppppuVar2 != (undefined4 *****)0x0));
                pppppuVar15 = (undefined4 *****)*pppppuVar15) {
              ppppuVar12 = (undefined4 ****)0x0;
              LOCK();
              if (*pppppuVar2 == (undefined4 ****)0x0) {
                *pppppuVar2 = (undefined4 ****)0x0;
              }
              else {
                ppppuVar12 = *pppppuVar2;
              }
              UNLOCK();
              if ((ppppuVar12 == (undefined4 ****)0x0) || (ppppuVar12 == (undefined4 ****)0x8)) {
                ppppuVar12 = (undefined4 ****)0x0;
              }
              else {
                LOCK();
                ppppuVar12[1] = (undefined4 ***)((int)ppppuVar12[1] + 1);
                UNLOCK();
              }
              LOCK();
              UNLOCK();
              if (local_20 != (undefined4 ****)0x0) {
                LOCK();
                local_20 = local_20 + 1;
                pppuVar3 = *local_20;
                *local_20 = (undefined4 ***)((int)*local_20 + -1);
                UNLOCK();
                if ((int)pppuVar3 + -1 < 0) {
                  local_20 = ppppuVar12;
                  DVar9 = GetLastError();
                  (*(code *)**ppppuVar6)();
                  SetLastError(DVar9);
                  ppppuVar12 = local_20;
                }
              }
              local_20 = ppppuVar12;
              LOCK();
              if (local_20 == (undefined4 ****)0x0) {
                local_20 = (undefined4 ****)0x0;
              }
              UNLOCK();
              if (local_20 == (undefined4 ****)0x0) break;
              LOCK();
              if (local_20 == (undefined4 ****)0x0) {
                local_20 = (undefined4 ****)0x0;
              }
              UNLOCK();
              FUN_00568c80(local_3cc8 + -0x14);
              FUN_0057a290();
              if (pppppuVar15 == (undefined4 *****)0x0) break;
            }
            ppppuVar6 = local_20;
            LOCK();
            local_20 = (undefined4 ****)0x0;
            UNLOCK();
            if (ppppuVar6 != (undefined4 ****)0x0) {
              LOCK();
              ppppuVar12 = ppppuVar6 + 1;
              pppuVar3 = *ppppuVar12;
              *ppppuVar12 = (undefined4 ***)((int)*ppppuVar12 + -1);
              UNLOCK();
              if ((int)pppuVar3 + -1 < 0) {
                DVar9 = GetLastError();
                (*(code *)**ppppuVar6)();
                SetLastError(DVar9);
              }
            }
            ppppuVar6 = local_18;
            LOCK();
            local_18 = (undefined4 ****)0x0;
            UNLOCK();
            if (ppppuVar6 != (undefined4 ****)0x0) {
              LOCK();
              ppppuVar12 = ppppuVar6 + 1;
              pppuVar3 = *ppppuVar12;
              *ppppuVar12 = (undefined4 ***)((int)*ppppuVar12 + -1);
              UNLOCK();
              if ((int)pppuVar3 + -1 < 0) {
                DVar9 = GetLastError();
                (*(code *)**ppppuVar6)();
                SetLastError(DVar9);
              }
            }
            ppppuVar6 = local_1c;
            LOCK();
            local_1c = (undefined4 ****)0x0;
            UNLOCK();
            if (ppppuVar6 != (undefined4 ****)0x0) {
              LOCK();
              ppppuVar12 = ppppuVar6 + 1;
              pppuVar3 = *ppppuVar12;
              *ppppuVar12 = (undefined4 ***)((int)*ppppuVar12 + -1);
              UNLOCK();
              if ((int)pppuVar3 + -1 < 0) {
                DVar9 = GetLastError();
                (*(code *)**ppppuVar6)();
                SetLastError(DVar9);
              }
            }
            puVar10 = local_14;
            LOCK();
            local_14 = (undefined4 *)0x0;
            UNLOCK();
            if (puVar10 != (undefined4 *)0x0) {
              LOCK();
              piVar16 = puVar10 + 1;
              iVar8 = *piVar16;
              *piVar16 = *piVar16 + -1;
              UNLOCK();
              if (iVar8 + -1 < 0) {
                DVar9 = GetLastError();
                (**(code **)*puVar10)();
                SetLastError(DVar9);
              }
            }
            FUN_00531de0();
            FUN_00531de0();
            FUN_00531de0();
            FUN_00573620();
            FUN_00573760();
            FUN_005736c0();
            FUN_005737f0();
            return 1;
          }
LAB_0057b786:
          FUN_00573620();
        }
        FUN_00573760();
      }
      FUN_005736c0();
    }
    FUN_005737f0();
  }
  return 0;
code_r0x0057c138:
  pppppuVar15 = (undefined4 *****)*pppppuVar15;
  goto LAB_0057c05b;
}

