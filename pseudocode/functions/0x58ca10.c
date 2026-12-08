// rea decompile_all
// name: FUN_0058ca10
// address: 0x58ca10
// body: available
// range: 0x58ca10-0x58d632 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0058cba7) */
/* WARNING: Removing unreachable block (ram,0x0058cbb1) */
/* WARNING: Removing unreachable block (ram,0x0058cb29) */
/* WARNING: Removing unreachable block (ram,0x0058cb33) */
/* WARNING: Removing unreachable block (ram,0x0058ce4b) */
/* WARNING: Removing unreachable block (ram,0x0058ce55) */

undefined4 FUN_0058ca10(int *******param_1)

{
  int *piVar1;
  int ******ppppppiVar2;
  int *****pppppiVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  char cVar6;
  undefined1 uVar7;
  uint uVar8;
  int iVar9;
  DWORD DVar10;
  int *******pppppppiVar11;
  int iVar12;
  int ******ppppppiVar13;
  int *piVar14;
  int *******pppppppiVar15;
  int local_698;
  uint local_694;
  int *******local_690;
  int local_68c;
  char local_685;
  int *******local_67c;
  int *******local_678;
  undefined4 local_674;
  undefined4 local_670;
  int local_66c [384];
  int local_6c;
  undefined **local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined **local_58;
  int *******pppppppiStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined **local_48;
  int *******pppppppiStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined **local_38;
  int *******pppppppiStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int *******local_28;
  int ******local_24;
  int *******local_20;
  int *******local_1c;
  int *******local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005c3460;
  local_10 = ExceptionList;
  uVar8 = DAT_011299cc ^ (uint)(local_66c + 0x19a);
  ExceptionList = &local_10;
  local_678 = param_1;
  if (param_1 != (int *******)0x0) {
    pppppppiStack_54 = (int *******)0x0;
    uStack_50 = 0;
    uStack_4c = 0;
    local_58 = FamRT::TSmallList0<FamRT::TSmartPtr<rvpn::CNodeEvent>_>::vftable;
    local_14 = uVar8;
    FUN_0052db90(uVar8);
    uStack_4c = 0;
    local_58 = FamRT::TSmallListEx1<FamRT::TSmartPtr<rvpn::CNodeEvent>_>::vftable;
    iVar9 = FUN_0058eba0(param_1,&local_58);
    if (iVar9 != 0) {
      local_8 = 0;
      local_674 = 0x80;
      local_670 = 0;
      _eh_vector_constructor_iterator_(local_66c,0xc,0x80,FUN_0058bf00,FUN_0058c050);
      local_6c = 0;
      local_8 = 0xffffffff;
      local_1c = (int *******)0x0;
      local_690 = pppppppiStack_54;
      if (((pppppppiStack_54 != (int *******)0x0) &&
          ((int ********)pppppppiStack_54 != &pppppppiStack_54)) &&
         (pppppppiVar15 = pppppppiStack_54 + 2, pppppppiVar15 != (int *******)0x0)) {
        local_1c = (int *******)0x0;
        LOCK();
        if ((int *******)*pppppppiVar15 == (int *******)0x0) {
          *pppppppiVar15 = (int ******)0x0;
        }
        else {
          local_1c = (int *******)*pppppppiVar15;
        }
        UNLOCK();
        if (local_1c != (int *******)0x0) {
          LOCK();
          local_1c[1] = (int ******)((int)local_1c[1] + 1);
          UNLOCK();
        }
        LOCK();
        UNLOCK();
        local_67c = (int *******)0x0;
        while( true ) {
          LOCK();
          if (local_1c == (int *******)0x0) {
            local_1c = (int *******)0x0;
          }
          UNLOCK();
          if (local_1c == (int *******)0x0) break;
          LOCK();
          if (local_1c == (int *******)0x0) {
            local_1c = (int *******)0x0;
          }
          UNLOCK();
          local_18 = (int *******)
                     __RTDynamicCast(local_1c,0,&rvpn::CNodeEvent::RTTI_Type_Descriptor,
                                     &rvpn::CNodeAdded::RTTI_Type_Descriptor,0);
          if (local_18 != (int *******)0x0) {
            LOCK();
            local_18[1] = (int ******)((int)local_18[1] + 1);
            UNLOCK();
          }
          LOCK();
          UNLOCK();
          local_67c = (int *******)0x0;
          LOCK();
          if (local_18 == (int *******)0x0) {
            local_18 = (int *******)0x0;
          }
          UNLOCK();
          if (local_18 == (int *******)0x0) {
            LOCK();
            UNLOCK();
            local_67c = local_18;
LAB_0058cccd:
            local_18 = (int *******)0x0;
            if (local_67c != (int *******)0x0) {
              LOCK();
              pppppppiVar15 = local_67c + 1;
              ppppppiVar2 = *pppppppiVar15;
              *pppppppiVar15 = (int ******)((int)*pppppppiVar15 + -1);
              UNLOCK();
              if ((int)ppppppiVar2 + -1 < 0) {
                DVar10 = GetLastError();
                (*(code *)**local_67c)(1);
                SetLastError(DVar10);
              }
            }
            local_67c = local_1c;
            LOCK();
            local_1c = (int *******)0x0;
            UNLOCK();
            if (local_67c == (int *******)0x0) goto LAB_0058cd2a;
            LOCK();
            pppppppiVar15 = local_67c + 1;
            ppppppiVar2 = *pppppppiVar15;
            *pppppppiVar15 = (int ******)((int)*pppppppiVar15 + -1);
            UNLOCK();
            if (-1 < (int)ppppppiVar2 + -1) goto LAB_0058cd2a;
            DVar10 = GetLastError();
            pppppppiVar15 = local_67c;
            goto LAB_0058cd1b;
          }
          LOCK();
          if (local_18 == (int *******)0x0) {
            local_18 = (int *******)0x0;
          }
          pppppppiVar15 = local_18;
          UNLOCK();
          LOCK();
          if (local_18 == (int *******)0x0) {
            local_18 = (int *******)0x0;
          }
          UNLOCK();
          cVar6 = FUN_0058c210(local_18[0xc],local_18[0xd],pppppppiVar15,0,0);
          local_67c = local_18;
          LOCK();
          local_18 = (int *******)0x0;
          UNLOCK();
          if (cVar6 == '\0') goto LAB_0058cccd;
          if (local_67c != (int *******)0x0) {
            LOCK();
            pppppppiVar15 = local_67c + 1;
            ppppppiVar2 = *pppppppiVar15;
            *pppppppiVar15 = (int ******)((int)*pppppppiVar15 + -1);
            UNLOCK();
            if ((int)ppppppiVar2 + -1 < 0) {
              DVar10 = GetLastError();
              (*(code *)**local_67c)(1);
              SetLastError(DVar10);
            }
          }
          if (((local_690 == (int *******)0x0) ||
              (local_690 = (int *******)*local_690, local_690 == (int *******)0x0)) ||
             (((int ********)local_690 == &pppppppiStack_54 ||
              (pppppppiVar15 = local_690 + 2, pppppppiVar15 == (int *******)0x0)))) break;
          pppppppiVar11 = (int *******)0x0;
          LOCK();
          if ((int *******)*pppppppiVar15 == (int *******)0x0) {
            *pppppppiVar15 = (int ******)0x0;
          }
          else {
            pppppppiVar11 = (int *******)*pppppppiVar15;
          }
          UNLOCK();
          if (pppppppiVar11 != (int *******)0x0) {
            LOCK();
            pppppppiVar11[1] = (int ******)((int)pppppppiVar11[1] + 1);
            UNLOCK();
          }
          LOCK();
          UNLOCK();
          local_67c = local_1c;
          if (local_1c != (int *******)0x0) {
            LOCK();
            local_1c = local_1c + 1;
            ppppppiVar2 = *local_1c;
            *local_1c = (int ******)((int)*local_1c + -1);
            UNLOCK();
            if ((int)ppppppiVar2 + -1 < 0) {
              local_1c = pppppppiVar11;
              DVar10 = GetLastError();
              (*(code *)**local_67c)(1);
              SetLastError(DVar10);
              pppppppiVar11 = local_1c;
            }
          }
          local_1c = pppppppiVar11;
        }
      }
      pppppppiStack_44 = (int *******)0x0;
      uStack_40 = 0;
      uStack_3c = 0;
      local_48 = FamRT::TSmallList0<FamRT::TSmartPtr<rvpn::CNodeEvent>_>::vftable;
      FUN_0052db90(uVar8);
      uStack_3c = 0;
      local_48 = FamRT::TSmallListEx1<FamRT::TSmartPtr<rvpn::CNodeEvent>_>::vftable;
      iVar9 = FUN_00593c40(local_678,&local_48);
      if (iVar9 != 0) {
        local_20 = (int *******)0x0;
        local_690 = pppppppiStack_44;
        if (((pppppppiStack_44 != (int *******)0x0) &&
            ((int ********)pppppppiStack_44 != &pppppppiStack_44)) &&
           (pppppppiVar15 = pppppppiStack_44 + 2, pppppppiVar15 != (int *******)0x0)) {
          pppppppiVar11 = (int *******)0x0;
          LOCK();
          if ((int *******)*pppppppiVar15 == (int *******)0x0) {
            *pppppppiVar15 = (int ******)0x0;
          }
          else {
            pppppppiVar11 = (int *******)*pppppppiVar15;
          }
          UNLOCK();
          while( true ) {
            if (pppppppiVar11 != (int *******)0x0) {
              LOCK();
              pppppppiVar11[1] = (int ******)((int)pppppppiVar11[1] + 1);
              UNLOCK();
            }
            LOCK();
            UNLOCK();
            local_678 = local_20;
            if (local_20 != (int *******)0x0) {
              LOCK();
              local_20 = local_20 + 1;
              ppppppiVar2 = *local_20;
              *local_20 = (int ******)((int)*local_20 + -1);
              UNLOCK();
              if ((int)ppppppiVar2 + -1 < 0) {
                local_20 = pppppppiVar11;
                DVar10 = GetLastError();
                (*(code *)**local_678)(1);
                SetLastError(DVar10);
                pppppppiVar11 = local_20;
              }
            }
            local_20 = pppppppiVar11;
            LOCK();
            if (local_20 == (int *******)0x0) {
              local_20 = (int *******)0x0;
            }
            UNLOCK();
            if (local_20 == (int *******)0x0) break;
            LOCK();
            if (local_20 == (int *******)0x0) {
              local_20 = (int *******)0x0;
            }
            UNLOCK();
            local_18 = (int *******)
                       __RTDynamicCast(local_20,0,&rvpn::CNodeEvent::RTTI_Type_Descriptor,
                                       &rvpn::CNodeIgnoreChanged::RTTI_Type_Descriptor,0);
            if (local_18 != (int *******)0x0) {
              LOCK();
              local_18[1] = (int ******)((int)local_18[1] + 1);
              UNLOCK();
            }
            LOCK();
            UNLOCK();
            local_678 = (int *******)0x0;
            LOCK();
            if (local_18 == (int *******)0x0) {
              local_18 = (int *******)0x0;
            }
            UNLOCK();
            if (local_18 == (int *******)0x0) {
LAB_0058d1ee:
              local_678 = local_18;
              LOCK();
              local_18 = (int *******)0x0;
              UNLOCK();
              if (local_678 != (int *******)0x0) {
                LOCK();
                pppppppiVar15 = local_678 + 1;
                ppppppiVar2 = *pppppppiVar15;
                *pppppppiVar15 = (int ******)((int)*pppppppiVar15 + -1);
                UNLOCK();
                if ((int)ppppppiVar2 + -1 < 0) {
                  DVar10 = GetLastError();
                  (*(code *)**local_678)(1);
                  SetLastError(DVar10);
                }
              }
              goto LAB_0058d224;
            }
            local_698 = 0;
            local_685 = '\0';
            local_694 = 0;
            local_24 = (int ******)0x0;
            while( true ) {
              LOCK();
              if (local_18 == (int *******)0x0) {
                local_18 = (int *******)0x0;
              }
              UNLOCK();
              local_67c = (int *******)0x0;
              iVar12 = FUN_0058c5e0(local_18[0xc],local_18[0xd],
                                    (uint)local_18[0xd] ^ (uint)local_18[0xc],&local_67c,&local_698)
              ;
              ppppppiVar2 = local_24;
              iVar9 = local_68c;
              if ((iVar12 == 0) || (local_67c == (int *******)0x0)) break;
              ppppppiVar13 = (int ******)0x0;
              LOCK();
              if (*local_67c == (int ******)0x0) {
                *local_67c = (int ******)0x0;
              }
              else {
                ppppppiVar13 = *local_67c;
              }
              UNLOCK();
              if (ppppppiVar13 != (int ******)0x0) {
                LOCK();
                ppppppiVar13[1] = (int *****)((int)ppppppiVar13[1] + 1);
                UNLOCK();
              }
              LOCK();
              UNLOCK();
              if (local_24 != (int ******)0x0) {
                LOCK();
                local_24 = local_24 + 1;
                pppppiVar3 = *local_24;
                *local_24 = (int *****)((int)*local_24 + -1);
                UNLOCK();
                if ((int)pppppiVar3 + -1 < 0) {
                  local_24 = ppppppiVar13;
                  DVar10 = GetLastError();
                  (*(code *)**ppppppiVar2)(1);
                  SetLastError(DVar10);
                  ppppppiVar13 = local_24;
                }
              }
              local_24 = ppppppiVar13;
              LOCK();
              if (local_18 == (int *******)0x0) {
                local_18 = (int *******)0x0;
              }
              UNLOCK();
              LOCK();
              if (local_24 == (int ******)0x0) {
                local_24 = (int ******)0x0;
              }
              UNLOCK();
              uVar7 = FUN_00593ec0();
              FUN_0058eb70(uVar7);
              LOCK();
              if (local_24 == (int ******)0x0) {
                local_24 = (int ******)0x0;
              }
              ppppppiVar2 = local_24;
              UNLOCK();
              if ((local_24 == (int ******)0x0) ||
                 (piVar14 = (int *)FUN_00595419(0xc,&DAT_010bba89), piVar14 == (int *)0x0)) {
LAB_0058d1b5:
                local_678 = (int *******)local_24;
                LOCK();
                local_24 = (int ******)0x0;
                UNLOCK();
                if (local_678 != (int *******)0x0) {
                  LOCK();
                  ppppppiVar2 = (int ******)(local_678 + 1);
                  pppppiVar3 = *ppppppiVar2;
                  *ppppppiVar2 = (int *****)((int)*ppppppiVar2 + -1);
                  UNLOCK();
                  if ((int)pppppiVar3 + -1 < 0) {
                    DVar10 = GetLastError();
                    (*(code *)**local_678)(1);
                    SetLastError(DVar10);
                  }
                }
                goto LAB_0058d1ee;
              }
              piVar1 = piVar14 + 2;
              piVar14[1] = (int)piVar14;
              *piVar1 = 0;
              *piVar14 = local_68c + 0xc;
              piVar14[1] = *(int *)(local_68c + 0x10);
              if (*(int **)(local_68c + 0x10) != (int *)0x0) {
                **(int **)(local_68c + 0x10) = (int)piVar14;
              }
              *(int **)(local_68c + 0x10) = piVar14;
              *(int *)(local_68c + 0x14) = *(int *)(local_68c + 0x14) + 1;
              if (piVar1 == (int *)0x0) {
                (**(code **)(*(int *)(local_68c + 8) + 4))(piVar14);
                goto LAB_0058d1b5;
              }
              LOCK();
              ppppppiVar13 = ppppppiVar2 + 1;
              *ppppppiVar13 = (int *****)((int)*ppppppiVar13 + 1);
              UNLOCK();
              LOCK();
              puVar4 = (undefined4 *)*piVar1;
              *piVar1 = (int)ppppppiVar2;
              UNLOCK();
              if (puVar4 != (undefined4 *)0x0) {
                LOCK();
                piVar14 = puVar4 + 1;
                iVar9 = *piVar14;
                *piVar14 = *piVar14 + -1;
                UNLOCK();
                if (iVar9 + -1 < 0) {
                  DVar10 = GetLastError();
                  (**(code **)*puVar4)(1);
                  SetLastError(DVar10);
                }
              }
              if (((0x7f < local_694) || (local_698 == 0)) ||
                 (iVar9 = (**(code **)(local_66c[local_694 * 3] + 4))(local_698), iVar9 == 0))
              goto LAB_0058d1b5;
              local_6c = local_6c + -1;
              local_685 = '\x01';
            }
            if (local_685 == '\0') {
              LOCK();
              if (local_18 == (int *******)0x0) {
                local_18 = (int *******)0x0;
              }
              pppppppiVar15 = local_18;
              UNLOCK();
              if ((local_18 != (int *******)0x0) &&
                 (piVar14 = (int *)FUN_00595419(0xc,&DAT_010bba89), piVar14 != (int *)0x0)) {
                piVar14[1] = (int)piVar14;
                piVar14[2] = 0;
                *piVar14 = iVar9 + 0xc;
                piVar14[1] = *(int *)(iVar9 + 0x10);
                if (*(undefined4 **)(iVar9 + 0x10) != (undefined4 *)0x0) {
                  **(undefined4 **)(iVar9 + 0x10) = piVar14;
                }
                *(int **)(iVar9 + 0x10) = piVar14;
                piVar1 = piVar14 + 2;
                *(int *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + 1;
                if (piVar1 != (int *)0x0) {
                  LOCK();
                  pppppppiVar11 = pppppppiVar15 + 1;
                  *pppppppiVar11 = (int ******)((int)*pppppppiVar11 + 1);
                  UNLOCK();
                  LOCK();
                  local_678 = (int *******)*piVar1;
                  *piVar1 = (int)pppppppiVar15;
                  UNLOCK();
                  if (local_678 != (int *******)0x0) {
                    LOCK();
                    piVar14 = (int *)(local_678 + 1);
                    iVar9 = *piVar14;
                    *piVar14 = *piVar14 + -1;
                    UNLOCK();
                    if (iVar9 + -1 < 0) {
                      DVar10 = GetLastError();
                      (*(code *)**local_678)(1);
                      SetLastError(DVar10);
                    }
                  }
                  goto LAB_0058d0fe;
                }
                (**(code **)(*(int *)(iVar9 + 8) + 4))(piVar14);
              }
              FUN_0058c070();
              pppppppiVar15 = local_18;
              LOCK();
              local_18 = (int *******)0x0;
              UNLOCK();
              if (pppppppiVar15 != (int *******)0x0) {
                LOCK();
                pppppppiVar11 = pppppppiVar15 + 1;
                ppppppiVar2 = *pppppppiVar11;
                *pppppppiVar11 = (int ******)((int)*pppppppiVar11 + -1);
                UNLOCK();
                if ((int)ppppppiVar2 + -1 < 0) {
                  DVar10 = GetLastError();
                  (*(code *)**pppppppiVar15)(1);
                  SetLastError(DVar10);
                }
              }
              FUN_0058c0b0();
              FUN_0058bfc0();
              FUN_0058c0b0();
              goto LAB_0058cd2a;
            }
LAB_0058d0fe:
            local_678 = (int *******)local_24;
            LOCK();
            local_24 = (int ******)0x0;
            UNLOCK();
            if (local_678 != (int *******)0x0) {
              LOCK();
              ppppppiVar2 = (int ******)(local_678 + 1);
              pppppiVar3 = *ppppppiVar2;
              *ppppppiVar2 = (int *****)((int)*ppppppiVar2 + -1);
              UNLOCK();
              if ((int)pppppiVar3 + -1 < 0) {
                DVar10 = GetLastError();
                (*(code *)**local_678)(1);
                SetLastError(DVar10);
              }
            }
            local_678 = local_18;
            LOCK();
            local_18 = (int *******)0x0;
            UNLOCK();
            if (local_678 != (int *******)0x0) {
              LOCK();
              pppppppiVar15 = local_678 + 1;
              ppppppiVar2 = *pppppppiVar15;
              *pppppppiVar15 = (int ******)((int)*pppppppiVar15 + -1);
              UNLOCK();
              if ((int)ppppppiVar2 + -1 < 0) {
                DVar10 = GetLastError();
                (*(code *)**local_678)(1);
                SetLastError(DVar10);
              }
            }
            if ((((local_690 == (int *******)0x0) ||
                 (local_690 = (int *******)*local_690, local_690 == (int *******)0x0)) ||
                ((int ********)local_690 == &pppppppiStack_44)) ||
               (pppppppiVar15 = local_690 + 2, pppppppiVar15 == (int *******)0x0)) break;
            pppppppiVar11 = (int *******)0x0;
            LOCK();
            if ((int *******)*pppppppiVar15 == (int *******)0x0) {
              *pppppppiVar15 = (int ******)0x0;
            }
            else {
              pppppppiVar11 = (int *******)*pppppppiVar15;
            }
            UNLOCK();
          }
        }
        if (local_6c == 0) {
LAB_0058d58f:
          local_678 = local_20;
          LOCK();
          local_20 = (int *******)0x0;
          UNLOCK();
          if (local_678 != (int *******)0x0) {
            LOCK();
            pppppppiVar15 = local_678 + 1;
            ppppppiVar2 = *pppppppiVar15;
            *pppppppiVar15 = (int ******)((int)*pppppppiVar15 + -1);
            UNLOCK();
            if ((int)ppppppiVar2 + -1 < 0) {
              DVar10 = GetLastError();
              (*(code *)**local_678)(1);
              SetLastError(DVar10);
            }
          }
          FUN_0058bfc0();
          local_678 = local_1c;
          LOCK();
          local_1c = (int *******)0x0;
          UNLOCK();
          if (local_678 != (int *******)0x0) {
            LOCK();
            pppppppiVar15 = local_678 + 1;
            ppppppiVar2 = *pppppppiVar15;
            *pppppppiVar15 = (int ******)((int)*pppppppiVar15 + -1);
            UNLOCK();
            if ((int)ppppppiVar2 + -1 < 0) {
              DVar10 = GetLastError();
              (*(code *)**local_678)(1);
              SetLastError(DVar10);
            }
          }
          FUN_0058bf20();
          FUN_0058bfc0();
          ExceptionList = local_10;
          return 1;
        }
        pppppppiStack_34 = (int *******)0x0;
        uStack_30 = 0;
        uStack_2c = 0;
        local_38 = FamRT::TSmallList0<FamRT::TSmartPtr<rvpn::CNodeAdded>_>::vftable;
        FUN_0052db90();
        uStack_2c = 0;
        uStack_64 = 0;
        uStack_60 = 0;
        uStack_5c = 0;
        local_38 = FamRT::TSmallListEx1<FamRT::TSmartPtr<rvpn::CNodeAdded>_>::vftable;
        local_68 = FamRT::TSmallList0<FamRT::TSmartPtr<rvpn::CNodeAdded>_>::vftable;
        FUN_0052db90();
        uStack_5c = 0;
        local_68 = FamRT::TSmallListEx1<FamRT::TSmartPtr<rvpn::CNodeAdded>_>::vftable;
        cVar6 = FUN_0058c430(&local_68);
        if (cVar6 != '\0') {
          FUN_0052dbd0(&uStack_64);
          uVar5 = uStack_5c;
          uStack_5c = uStack_2c;
          uStack_2c = uVar5;
          local_68 = FamRT::TSmallList0<FamRT::TSmartPtr<rvpn::CNodeAdded>_>::vftable;
          FUN_0058c330();
          FUN_0052dba0();
          local_28 = (int *******)0x0;
          for (local_67c = pppppppiStack_34;
              ((local_67c != (int *******)0x0 && ((int ********)local_67c != &pppppppiStack_34)) &&
              (pppppppiVar15 = local_67c + 2, pppppppiVar15 != (int *******)0x0));
              local_67c = (int *******)*local_67c) {
            pppppppiVar11 = (int *******)0x0;
            LOCK();
            if ((int *******)*pppppppiVar15 == (int *******)0x0) {
              *pppppppiVar15 = (int ******)0x0;
            }
            else {
              pppppppiVar11 = (int *******)*pppppppiVar15;
            }
            UNLOCK();
            if (pppppppiVar11 != (int *******)0x0) {
              LOCK();
              pppppppiVar11[1] = (int ******)((int)pppppppiVar11[1] + 1);
              UNLOCK();
            }
            LOCK();
            UNLOCK();
            local_678 = local_28;
            if (local_28 != (int *******)0x0) {
              LOCK();
              local_28 = local_28 + 1;
              ppppppiVar2 = *local_28;
              *local_28 = (int ******)((int)*local_28 + -1);
              UNLOCK();
              if ((int)ppppppiVar2 + -1 < 0) {
                local_28 = pppppppiVar11;
                DVar10 = GetLastError();
                (*(code *)**local_678)(1);
                SetLastError(DVar10);
                pppppppiVar11 = local_28;
              }
            }
            local_28 = pppppppiVar11;
            LOCK();
            if (local_28 == (int *******)0x0) {
              local_28 = (int *******)0x0;
            }
            UNLOCK();
            if (local_28 == (int *******)0x0) break;
            LOCK();
            if (local_28 == (int *******)0x0) {
              local_28 = (int *******)0x0;
            }
            UNLOCK();
            FUN_0058eb70(0);
            LOCK();
            if (local_28 == (int *******)0x0) {
              local_28 = (int *******)0x0;
            }
            pppppppiVar15 = local_28;
            UNLOCK();
            if ((local_28 == (int *******)0x0) ||
               (piVar14 = (int *)FUN_00595419(0xc,&DAT_010bba89), piVar14 == (int *)0x0)) {
LAB_0058d4f0:
              local_678 = local_28;
              LOCK();
              local_28 = (int *******)0x0;
              UNLOCK();
              if (local_678 != (int *******)0x0) {
                LOCK();
                pppppppiVar15 = local_678 + 1;
                ppppppiVar2 = *pppppppiVar15;
                *pppppppiVar15 = (int ******)((int)*pppppppiVar15 + -1);
                UNLOCK();
                if ((int)ppppppiVar2 + -1 < 0) {
                  DVar10 = GetLastError();
                  (*(code *)**local_678)(1);
                  SetLastError(DVar10);
                }
              }
              goto LAB_0058d526;
            }
            piVar14[1] = (int)piVar14;
            piVar14[2] = 0;
            *piVar14 = local_68c + 0xc;
            piVar14[1] = *(int *)(local_68c + 0x10);
            if (*(int **)(local_68c + 0x10) != (int *)0x0) {
              **(int **)(local_68c + 0x10) = (int)piVar14;
            }
            *(int **)(local_68c + 0x10) = piVar14;
            piVar1 = piVar14 + 2;
            *(int *)(local_68c + 0x14) = *(int *)(local_68c + 0x14) + 1;
            if (piVar1 == (int *)0x0) {
              (**(code **)(*(int *)(local_68c + 8) + 4))(piVar14);
              goto LAB_0058d4f0;
            }
            LOCK();
            pppppppiVar11 = pppppppiVar15 + 1;
            *pppppppiVar11 = (int ******)((int)*pppppppiVar11 + 1);
            UNLOCK();
            LOCK();
            local_678 = (int *******)*piVar1;
            *piVar1 = (int)pppppppiVar15;
            UNLOCK();
            if (local_678 != (int *******)0x0) {
              LOCK();
              piVar14 = (int *)(local_678 + 1);
              iVar9 = *piVar14;
              *piVar14 = *piVar14 + -1;
              UNLOCK();
              if (iVar9 + -1 < 0) {
                DVar10 = GetLastError();
                (*(code *)**local_678)(1);
                SetLastError(DVar10);
              }
            }
            if (local_67c == (int *******)0x0) break;
          }
          local_678 = local_28;
          LOCK();
          local_28 = (int *******)0x0;
          UNLOCK();
          if (local_678 != (int *******)0x0) {
            LOCK();
            pppppppiVar15 = local_678 + 1;
            ppppppiVar2 = *pppppppiVar15;
            *pppppppiVar15 = (int ******)((int)*pppppppiVar15 + -1);
            UNLOCK();
            if ((int)ppppppiVar2 + -1 < 0) {
              DVar10 = GetLastError();
              (*(code *)**local_678)(1);
              SetLastError(DVar10);
            }
          }
          local_38 = FamRT::TSmallList0<FamRT::TSmartPtr<rvpn::CNodeAdded>_>::vftable;
          FUN_0058c330();
          FUN_0052dba0();
          goto LAB_0058d58f;
        }
        local_68 = FamRT::TSmallList0<FamRT::TSmartPtr<rvpn::CNodeAdded>_>::vftable;
        FUN_0058c330();
        FUN_0052dba0();
LAB_0058d526:
        local_38 = FamRT::TSmallList0<FamRT::TSmartPtr<rvpn::CNodeAdded>_>::vftable;
        FUN_0058c330();
        FUN_0052dba0();
LAB_0058d224:
        local_678 = local_20;
        LOCK();
        local_20 = (int *******)0x0;
        UNLOCK();
        if (local_678 != (int *******)0x0) {
          LOCK();
          pppppppiVar15 = local_678 + 1;
          ppppppiVar2 = *pppppppiVar15;
          *pppppppiVar15 = (int ******)((int)*pppppppiVar15 + -1);
          UNLOCK();
          if ((int)ppppppiVar2 + -1 < 0) {
            DVar10 = GetLastError();
            (*(code *)**local_678)(1);
            SetLastError(DVar10);
          }
        }
      }
      FUN_0058bfc0();
      local_678 = local_1c;
      LOCK();
      local_1c = (int *******)0x0;
      UNLOCK();
      if (local_678 != (int *******)0x0) {
        LOCK();
        pppppppiVar15 = local_678 + 1;
        ppppppiVar2 = *pppppppiVar15;
        *pppppppiVar15 = (int ******)((int)*pppppppiVar15 + -1);
        UNLOCK();
        if ((int)ppppppiVar2 + -1 < 0) {
          DVar10 = GetLastError();
          pppppppiVar15 = local_678;
LAB_0058cd1b:
          (*(code *)**pppppppiVar15)(1);
          SetLastError(DVar10);
        }
      }
LAB_0058cd2a:
      FUN_0058bf20();
    }
    FUN_0058bfc0();
  }
  ExceptionList = local_10;
  return 0;
}

