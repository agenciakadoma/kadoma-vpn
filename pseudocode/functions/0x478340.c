// rea decompile_all
// name: FUN_00478340
// address: 0x478340
// body: available
// range: 0x478340-0x478810 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00478340(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  void **ppvVar3;
  char cVar4;
  bool bVar5;
  void *pvVar6;
  int iVar7;
  undefined4 *puVar8;
  DWORD DVar9;
  void *pvVar10;
  void **in_ECX;
  int *piVar11;
  void **ppvVar12;
  void **local_30;
  code *local_2c;
  void **local_28;
  code *local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005a068f;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  LOCK();
  if (param_1 == (undefined4 *)0x0) {
    param_1 = (undefined4 *)0x0;
  }
  UNLOCK();
  local_28 = in_ECX;
  if (param_1 != (undefined4 *)0x0) {
    LOCK();
    if (param_1 == (undefined4 *)0x0) {
      param_1 = (undefined4 *)0x0;
    }
    UNLOCK();
    piVar11 = param_1 + 2;
    if (param_1 == (undefined4 *)0x0) {
      piVar11 = (int *)&DAT_00000010;
    }
    cVar4 = (**(code **)(*piVar11 + 8))(local_14);
    if (cVar4 != '\0') {
      FUN_00477b90();
      LOCK();
      if (param_1 == (undefined4 *)0x0) {
        param_1 = (undefined4 *)0x0;
      }
      UNLOCK();
      piVar11 = param_1 + 2;
      if (param_1 == (undefined4 *)0x0) {
        piVar11 = (int *)&DAT_00000010;
      }
      pvVar6 = (void *)(**(code **)(*piVar11 + 0xc))();
      if (in_ECX[5] != pvVar6) {
        in_ECX[5] = pvVar6;
        FUN_00515fa0(pvVar6);
      }
      LOCK();
      if (param_1 == (undefined4 *)0x0) {
        param_1 = (undefined4 *)0x0;
      }
      UNLOCK();
      piVar11 = param_1 + 2;
      if (param_1 == (undefined4 *)0x0) {
        piVar11 = (int *)&DAT_00000010;
      }
      iVar7 = (**(code **)(*piVar11 + 0xc))();
      if (iVar7 != 0) {
        LOCK();
        if (param_1 == (undefined4 *)0x0) {
          param_1 = (undefined4 *)0x0;
        }
        UNLOCK();
        if (param_1 == (undefined4 *)0x0) {
          puVar8 = (undefined4 *)0x0;
        }
        else {
          puVar8 = param_1 + -2;
        }
        iVar7 = __RTDynamicCast(puVar8,0,&rvpn::chat::CAbstractChat::RTTI_Type_Descriptor,
                                &rvpn::chat::CNetworkChat::RTTI_Type_Descriptor,0);
        if (iVar7 != 0) {
          puVar8 = (undefined4 *)FUN_00568c80(&local_24);
          pvVar6 = (void *)*puVar8;
          in_ECX[3] = (void *)puVar8[1];
          in_ECX[2] = pvVar6;
          piVar11 = (int *)FUN_0056a480(&local_2c);
          local_30 = in_ECX + 4;
          LOCK();
          pvVar6 = (void *)*piVar11;
          *piVar11 = 0;
          UNLOCK();
          LOCK();
          puVar8 = *local_30;
          *local_30 = pvVar6;
          UNLOCK();
          if (puVar8 != (undefined4 *)0x0) {
            LOCK();
            piVar11 = puVar8 + 1;
            iVar7 = *piVar11;
            *piVar11 = *piVar11 + -1;
            UNLOCK();
            if (iVar7 + -1 < 0) {
              DVar9 = GetLastError();
              (**(code **)*puVar8)(1);
              SetLastError(DVar9);
            }
          }
          FUN_0043bcd0();
          ppvVar12 = in_ECX + 4;
          pvVar6 = (void *)0x0;
          LOCK();
          if (*ppvVar12 == (void *)0x0) {
            *ppvVar12 = (void *)0x0;
          }
          else {
            pvVar6 = *ppvVar12;
          }
          UNLOCK();
          if (pvVar6 != (void *)0x0) {
            piVar11 = &local_1c;
            local_1c = 0;
            FUN_00477a40(piVar11);
            FUN_005852b0(piVar11);
            local_8._0_1_ = 1;
            LOCK();
            if (local_1c == 0) {
              local_1c = 0;
            }
            UNLOCK();
            if (local_1c != 0) {
              LOCK();
              if (local_1c == 0) {
                local_1c = 0;
              }
              UNLOCK();
              if (local_1c == 0) {
                iVar7 = 0;
              }
              else {
                iVar7 = local_1c + -8;
              }
              FUN_00477af0(iVar7);
              local_18 = (undefined4 *)0x0;
              local_8 = CONCAT31(local_8._1_3_,2);
              FUN_00477a40();
              iVar7 = FUN_005843f0();
              piVar11 = *(int **)(iVar7 + 0x718);
              if (((piVar11 != (int *)0x0) && (piVar11 != (int *)(iVar7 + 0x718))) &&
                 (piVar1 = piVar11 + 2, piVar1 != (int *)0x0)) {
                iVar7 = 0;
                LOCK();
                if (*piVar1 == 0) {
                  *piVar1 = 0;
                }
                else {
                  iVar7 = *piVar1;
                }
                UNLOCK();
                if (iVar7 != 0) {
                  puVar8 = (undefined4 *)0x0;
                  LOCK();
                  if ((undefined4 *)*piVar1 == (undefined4 *)0x0) {
                    *piVar1 = 0;
                  }
                  else {
                    puVar8 = (undefined4 *)*piVar1;
                  }
                  UNLOCK();
                  if ((puVar8 == (undefined4 *)0x0) || (puVar8 == (undefined4 *)0x8)) {
                    puVar8 = (undefined4 *)0x0;
                  }
                  else {
                    LOCK();
                    puVar8[1] = puVar8[1] + 1;
                    UNLOCK();
                  }
                  LOCK();
                  UNLOCK();
                  puVar2 = local_18;
                  while( true ) {
                    local_18 = puVar8;
                    if (puVar2 != (undefined4 *)0x0) {
                      LOCK();
                      piVar1 = puVar2 + 1;
                      iVar7 = *piVar1;
                      *piVar1 = *piVar1 + -1;
                      UNLOCK();
                      if (iVar7 + -1 < 0) {
                        DVar9 = GetLastError();
                        (**(code **)*puVar2)(1);
                        SetLastError(DVar9);
                      }
                    }
                    LOCK();
                    if (local_18 == (undefined4 *)0x0) {
                      local_18 = (undefined4 *)0x0;
                    }
                    UNLOCK();
                    if (local_18 == (undefined4 *)0x0) break;
                    LOCK();
                    if (local_18 == (undefined4 *)0x0) {
                      local_18 = (undefined4 *)0x0;
                    }
                    UNLOCK();
                    iVar7 = FUN_005822f0();
                    if (iVar7 != 0) {
                      LOCK();
                      if (local_18 == (undefined4 *)0x0) {
                        local_18 = (undefined4 *)0x0;
                      }
                      UNLOCK();
                      if (local_18 == (undefined4 *)0x0) {
                        puVar8 = (undefined4 *)0x0;
                      }
                      else {
                        puVar8 = local_18 + -2;
                      }
                      FUN_00477af0(puVar8);
                    }
                    ppvVar12 = local_30;
                    LOCK();
                    if (*local_30 == (void *)0x0) {
                      *local_30 = (void *)0x0;
                    }
                    UNLOCK();
                    iVar7 = FUN_005843f0();
                    if (((piVar11 == (int *)0x0) ||
                        (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) ||
                       ((piVar11 == (int *)(iVar7 + 0x718) ||
                        (piVar1 = piVar11 + 2, piVar1 == (int *)0x0)))) goto LAB_00478680;
                    iVar7 = 0;
                    LOCK();
                    if (*piVar1 == 0) {
                      *piVar1 = 0;
                    }
                    else {
                      iVar7 = *piVar1;
                    }
                    UNLOCK();
                    if (iVar7 == 0) goto LAB_00478680;
                    puVar8 = (undefined4 *)0x0;
                    LOCK();
                    if ((undefined4 *)*piVar1 == (undefined4 *)0x0) {
                      *piVar1 = 0;
                    }
                    else {
                      puVar8 = (undefined4 *)*piVar1;
                    }
                    UNLOCK();
                    if ((puVar8 == (undefined4 *)0x0) || (puVar8 == (undefined4 *)0x8)) {
                      puVar8 = (undefined4 *)0x0;
                    }
                    else {
                      LOCK();
                      puVar8[1] = puVar8[1] + 1;
                      UNLOCK();
                    }
                    LOCK();
                    UNLOCK();
                    puVar2 = local_18;
                  }
                  ppvVar12 = local_30;
                }
              }
LAB_00478680:
              pvVar6 = (void *)0x0;
              LOCK();
              if (*ppvVar12 == (void *)0x0) {
                *ppvVar12 = (void *)0x0;
              }
              else {
                pvVar6 = *ppvVar12;
              }
              UNLOCK();
              if (pvVar6 == (void *)0x0) {
                ppvVar12 = (void **)0x0;
              }
              else {
                ppvVar12 = (void **)((int)pvVar6 + -8);
              }
              local_2c = FUN_00478010;
              local_24 = FUN_005869b0;
              local_20 = 0;
              puVar8 = (undefined4 *)FUN_0059547c(0xc);
              ppvVar3 = local_28;
              if (puVar8 == (undefined4 *)0x0) {
                puVar8 = (undefined4 *)0x0;
              }
              else {
                *puVar8 = 1;
                puVar8[1] = FUN_00477ee0;
                puVar8[2] = local_2c;
              }
              QObject::connectImpl
                        ((QObject *)&local_30,ppvVar12,(QObject *)&local_24,local_28,
                         (QSlotObjectBase *)&local_2c,(ConnectionType)puVar8,(int *)0x0,
                         (QMetaObject *)0x0);
              local_8 = CONCAT31(local_8._1_3_,3);
              if ((local_30 == (void **)0x0) ||
                 (bVar5 = QMetaObject::Connection::isConnected_helper((Connection *)&local_30),
                 !bVar5)) {
                iVar7 = -1;
              }
              else {
                iVar7 = 0;
              }
              local_8._0_1_ = 2;
              QMetaObject::Connection::~Connection((Connection *)&local_30);
              if (iVar7 != -1) {
                ppvVar12 = ppvVar3 + 4;
                pvVar10 = (void *)0x0;
                LOCK();
                pvVar6 = *ppvVar12;
                if (pvVar6 == (void *)0x0) {
                  *ppvVar12 = (void *)0x0;
                }
                else {
                  pvVar10 = pvVar6;
                }
                UNLOCK();
                if (pvVar10 == (void *)0x0) {
                  ppvVar12 = (void **)0x0;
                }
                else {
                  ppvVar12 = (void **)((int)pvVar10 + -8);
                }
                local_28 = (void **)FUN_00478110;
                local_24 = FUN_00586a50;
                local_20 = 0;
                puVar8 = (undefined4 *)FUN_0059547c(0xc);
                if (puVar8 == (undefined4 *)0x0) {
                  puVar8 = (undefined4 *)0x0;
                }
                else {
                  *puVar8 = 1;
                  puVar8[1] = FUN_00477ee0;
                  puVar8[2] = local_28;
                }
                QObject::connectImpl
                          ((QObject *)&local_30,ppvVar12,(QObject *)&local_24,ppvVar3,
                           (QSlotObjectBase *)&local_28,(ConnectionType)puVar8,(int *)0x0,
                           (QMetaObject *)0x0);
                local_8._0_1_ = 4;
                if (local_30 != (void **)0x0) {
                  QMetaObject::Connection::isConnected_helper((Connection *)&local_30);
                }
                QMetaObject::Connection::~Connection((Connection *)&local_30);
              }
              FUN_00477a00();
            }
            FUN_00477a00();
          }
        }
      }
    }
  }
  LOCK();
  UNLOCK();
  if (param_1 != (undefined4 *)0x0) {
    LOCK();
    piVar11 = param_1 + 1;
    iVar7 = *piVar11;
    *piVar11 = *piVar11 + -1;
    UNLOCK();
    if (iVar7 + -1 < 0) {
      DVar9 = GetLastError();
      (**(code **)*param_1)(1);
      SetLastError(DVar9);
    }
  }
  ExceptionList = local_10;
  return;
}

