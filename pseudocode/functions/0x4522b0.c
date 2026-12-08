// rea decompile_all
// name: FUN_004522b0
// address: 0x4522b0
// body: available
// range: 0x4522b0-0x452b33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004522b0(void **param_1,int param_2)

{
  void *pvVar1;
  void *pvVar2;
  bool bVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  QObject *pQVar7;
  ExternalRefCountData *pEVar8;
  undefined4 uVar9;
  void **ppvVar10;
  Connection *pCVar11;
  undefined4 *puVar12;
  DWORD dwErrCode;
  void **in_ECX;
  undefined1 local_7c [16];
  void **local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  void **local_44;
  void **local_40;
  undefined4 *local_3c;
  void **local_38;
  void **local_34;
  code *local_30;
  code *local_2c;
  code *local_28;
  code *local_24;
  code *local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059b712;
  local_10 = ExceptionList;
  uVar4 = DAT_011299cc ^ (uint)(local_7c + 0x78);
  ExceptionList = &local_10;
  local_40 = param_1;
  local_68 = param_2;
  if ((param_1 != (void **)0x0) && (param_2 != 0)) {
    local_34 = in_ECX;
    local_14 = uVar4;
    piVar5 = (int *)FUN_0045c510(&local_20);
    pvVar1 = (void *)*piVar5;
    pvVar2 = (void *)piVar5[1];
    in_ECX[9] = pvVar1;
    in_ECX[10] = pvVar2;
    if (pvVar1 != (void *)0x0 || pvVar2 != (void *)0x0) {
      local_6c = param_1 + 4;
      iVar6 = (**(code **)((int)param_1[4] + 0xc))(uVar4);
      *(bool *)((int)in_ECX + 0x2d) = iVar6 == 0;
      pQVar7 = (QObject *)FUN_0045c570();
      if (pQVar7 == (QObject *)0x0) {
        pEVar8 = (ExternalRefCountData *)0x0;
      }
      else {
        pEVar8 = QtSharedPointer::ExternalRefCountData::getAndRef(pQVar7);
      }
      pvVar1 = in_ECX[2];
      in_ECX[2] = pEVar8;
      in_ECX[3] = pQVar7;
      if (pvVar1 != (void *)0x0) {
        piVar5 = (int *)FUN_00433eb0(pvVar1);
        LOCK();
        iVar6 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        if (iVar6 == 1) {
          free(pvVar1);
        }
      }
      if (((in_ECX[2] != (void *)0x0) &&
          (piVar5 = (int *)FUN_00433ea0((int)in_ECX[2] + 4), *piVar5 != 0)) &&
         (in_ECX[3] != (void *)0x0)) {
        pvVar1 = *in_ECX;
        uVar9 = FUN_00452170();
        (**(code **)((int)pvVar1 + 0xb4))(uVar9);
        ppvVar10 = (void **)FUN_0045c680();
        if (ppvVar10 != (void **)0x0) {
          local_24 = FUN_00512c00;
          local_30 = FUN_00515da0;
          local_3c = (undefined4 *)FUN_0059547c(0xc);
          if (local_3c == (undefined4 *)0x0) {
            puVar12 = (undefined4 *)0x0;
          }
          else {
            *local_3c = 1;
            local_3c[1] = FUN_004549a0;
            local_3c[2] = local_24;
            puVar12 = local_3c;
          }
          QObject::connectImpl
                    ((QObject *)&local_48,ppvVar10,(QObject *)&local_30,in_ECX,
                     (QSlotObjectBase *)&local_24,(ConnectionType)puVar12,(int *)0x0,
                     (QMetaObject *)0x0);
          local_8 = 0;
          if ((local_48 == 0) ||
             (bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_48), !bVar3))
          {
            iVar6 = -1;
          }
          else {
            iVar6 = 0;
          }
          local_8 = 0xffffffff;
          QMetaObject::Connection::~Connection((Connection *)&local_48);
          if (iVar6 != -1) {
            uVar9 = FUN_00452170(FUN_005120c0,local_34,FUN_00512bc0,0);
            pCVar11 = (Connection *)FUN_00451830(&local_38,uVar9);
            local_8 = 1;
            if ((*(int *)pCVar11 == 0) ||
               (bVar3 = QMetaObject::Connection::isConnected_helper(pCVar11), !bVar3)) {
              iVar6 = -1;
            }
            else {
              iVar6 = 0;
            }
            local_8 = 0xffffffff;
            QMetaObject::Connection::~Connection((Connection *)&local_38);
            if (iVar6 != -1) {
              uVar9 = FUN_00452170(FUN_00511fb0,local_34,thunk_FUN_00455480,0);
              pCVar11 = (Connection *)FUN_00451830(&local_28,uVar9);
              local_8 = 2;
              if ((*(int *)pCVar11 == 0) ||
                 (bVar3 = QMetaObject::Connection::isConnected_helper(pCVar11), !bVar3)) {
                iVar6 = -1;
              }
              else {
                iVar6 = 0;
              }
              local_8 = 0xffffffff;
              QMetaObject::Connection::~Connection((Connection *)&local_28);
              ppvVar10 = local_34;
              if (iVar6 != -1) {
                local_24 = FUN_00456450;
                local_28 = FUN_00512070;
                local_38 = (void **)FUN_00452170();
                local_3c = (undefined4 *)FUN_0059547c(0xc);
                if (local_3c == (undefined4 *)0x0) {
                  puVar12 = (undefined4 *)0x0;
                }
                else {
                  *local_3c = 1;
                  local_3c[1] = FUN_00454930;
                  local_3c[2] = local_24;
                  puVar12 = local_3c;
                }
                QObject::connectImpl
                          ((QObject *)&local_4c,local_38,(QObject *)&local_28,ppvVar10,
                           (QSlotObjectBase *)&local_24,(ConnectionType)puVar12,(int *)0x0,
                           (QMetaObject *)0x0);
                local_8 = 4;
                if ((local_4c == 0) ||
                   (bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_4c),
                   !bVar3)) {
                  iVar6 = -1;
                }
                else {
                  iVar6 = 0;
                }
                local_8 = 0xffffffff;
                QMetaObject::Connection::~Connection((Connection *)&local_4c);
                ppvVar10 = local_34;
                if (iVar6 != -1) {
                  local_24 = FUN_00455b50;
                  local_28 = destroyed_exref;
                  local_38 = (void **)FUN_00452170();
                  local_3c = (undefined4 *)FUN_0059547c(0xc);
                  if (local_3c == (undefined4 *)0x0) {
                    puVar12 = (undefined4 *)0x0;
                  }
                  else {
                    *local_3c = 1;
                    local_3c[1] = FUN_00454a00;
                    local_3c[2] = local_24;
                    puVar12 = local_3c;
                  }
                  QObject::connectImpl
                            ((QObject *)&local_50,local_38,(QObject *)&local_28,ppvVar10,
                             (QSlotObjectBase *)&local_24,(ConnectionType)puVar12,(int *)0x0,
                             (QMetaObject *)0x0);
                  local_8 = 5;
                  if ((local_50 == 0) ||
                     (bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_50),
                     !bVar3)) {
                    iVar6 = -1;
                  }
                  else {
                    iVar6 = 0;
                  }
                  local_8 = 0xffffffff;
                  QMetaObject::Connection::~Connection((Connection *)&local_50);
                  ppvVar10 = local_34;
                  if (iVar6 != -1) {
                    local_24 = FUN_005128b0;
                    local_28 = FUN_00511e20;
                    local_38 = (void **)FUN_00452170();
                    local_3c = (undefined4 *)FUN_0059547c(0xc);
                    if (local_3c == (undefined4 *)0x0) {
                      puVar12 = (undefined4 *)0x0;
                    }
                    else {
                      *local_3c = 1;
                      local_3c[1] = FUN_00454a50;
                      local_3c[2] = local_24;
                      puVar12 = local_3c;
                    }
                    QObject::connectImpl
                              ((QObject *)&local_54,local_38,(QObject *)&local_28,ppvVar10,
                               (QSlotObjectBase *)&local_24,(ConnectionType)puVar12,(int *)0x0,
                               (QMetaObject *)0x0);
                    local_8 = 6;
                    if ((local_54 == 0) ||
                       (bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_54)
                       , !bVar3)) {
                      iVar6 = -1;
                    }
                    else {
                      iVar6 = 0;
                    }
                    local_8 = 0xffffffff;
                    QMetaObject::Connection::~Connection((Connection *)&local_54);
                    ppvVar10 = local_34;
                    if (iVar6 != -1) {
                      local_24 = FUN_00512990;
                      local_28 = FUN_00511f10;
                      local_38 = (void **)FUN_00452170();
                      local_3c = (undefined4 *)FUN_0059547c(0xc);
                      if (local_3c == (undefined4 *)0x0) {
                        puVar12 = (undefined4 *)0x0;
                      }
                      else {
                        *local_3c = 1;
                        local_3c[1] = FUN_00454ab0;
                        local_3c[2] = local_24;
                        puVar12 = local_3c;
                      }
                      QObject::connectImpl
                                ((QObject *)&local_58,local_38,(QObject *)&local_28,ppvVar10,
                                 (QSlotObjectBase *)&local_24,(ConnectionType)puVar12,(int *)0x0,
                                 (QMetaObject *)0x0);
                      local_8 = 7;
                      if ((local_58 == 0) ||
                         (bVar3 = QMetaObject::Connection::isConnected_helper
                                            ((Connection *)&local_58), !bVar3)) {
                        iVar6 = -1;
                      }
                      else {
                        iVar6 = 0;
                      }
                      local_8 = 0xffffffff;
                      QMetaObject::Connection::~Connection((Connection *)&local_58);
                      ppvVar10 = local_34;
                      if (iVar6 != -1) {
                        local_24 = FUN_00512920;
                        local_28 = FUN_00511e70;
                        local_38 = (void **)FUN_00452170();
                        local_3c = (undefined4 *)FUN_0059547c(0xc);
                        if (local_3c == (undefined4 *)0x0) {
                          puVar12 = (undefined4 *)0x0;
                        }
                        else {
                          *local_3c = 1;
                          local_3c[1] = FUN_004546e0;
                          local_3c[2] = local_24;
                          puVar12 = local_3c;
                        }
                        QObject::connectImpl
                                  ((QObject *)&local_5c,local_38,(QObject *)&local_28,ppvVar10,
                                   (QSlotObjectBase *)&local_24,(ConnectionType)puVar12,(int *)0x0,
                                   (QMetaObject *)0x0);
                        local_8 = 8;
                        if ((local_5c == 0) ||
                           (bVar3 = QMetaObject::Connection::isConnected_helper
                                              ((Connection *)&local_5c), !bVar3)) {
                          iVar6 = -1;
                        }
                        else {
                          iVar6 = 0;
                        }
                        local_8 = 0xffffffff;
                        QMetaObject::Connection::~Connection((Connection *)&local_5c);
                        if (iVar6 != -1) {
                          uVar9 = FUN_00452170(FUN_00511e00,local_34,FUN_00512a90,0);
                          pCVar11 = (Connection *)FUN_00451830(&local_44,uVar9);
                          local_8 = 9;
                          if ((*(int *)pCVar11 == 0) ||
                             (bVar3 = QMetaObject::Connection::isConnected_helper(pCVar11), !bVar3))
                          {
                            iVar6 = -1;
                          }
                          else {
                            iVar6 = 0;
                          }
                          local_8 = 0xffffffff;
                          QMetaObject::Connection::~Connection((Connection *)&local_44);
                          if (iVar6 != -1) {
                            uVar9 = FUN_00452170(FUN_00511fd0,local_34,FUN_00512ad0,0);
                            pCVar11 = (Connection *)FUN_00451830(&local_2c,uVar9);
                            local_8 = 10;
                            if ((*(int *)pCVar11 == 0) ||
                               (bVar3 = QMetaObject::Connection::isConnected_helper(pCVar11), !bVar3
                               )) {
                              iVar6 = -1;
                            }
                            else {
                              iVar6 = 0;
                            }
                            local_8 = 0xffffffff;
                            QMetaObject::Connection::~Connection((Connection *)&local_2c);
                            if (iVar6 != -1) {
                              local_24 = FUN_00455b30;
                              local_20 = FUN_00569730;
                              local_1c = 0;
                              local_3c = (undefined4 *)FUN_0059547c(0xc);
                              if (local_3c == (undefined4 *)0x0) {
                                puVar12 = (undefined4 *)0x0;
                              }
                              else {
                                *local_3c = 1;
                                local_3c[1] = FUN_00454a00;
                                local_3c[2] = local_24;
                                puVar12 = local_3c;
                              }
                              QObject::connectImpl
                                        ((QObject *)&local_60,local_40,(QObject *)&local_20,local_34
                                         ,(QSlotObjectBase *)&local_24,(ConnectionType)puVar12,
                                         (int *)0x0,(QMetaObject *)0x0);
                              local_8 = 0xb;
                              if ((local_60 == 0) ||
                                 (bVar3 = QMetaObject::Connection::isConnected_helper
                                                    ((Connection *)&local_60), !bVar3)) {
                                iVar6 = -1;
                              }
                              else {
                                iVar6 = 0;
                              }
                              local_8 = 0xffffffff;
                              QMetaObject::Connection::~Connection((Connection *)&local_60);
                              ppvVar10 = local_34;
                              if (iVar6 != -1) {
                                local_24 = FUN_00455bc0;
                                local_2c = FUN_005120e0;
                                local_44 = (void **)FUN_00452170();
                                local_3c = (undefined4 *)FUN_0059547c(0xc);
                                if (local_3c == (undefined4 *)0x0) {
                                  puVar12 = (undefined4 *)0x0;
                                }
                                else {
                                  *local_3c = 1;
                                  local_3c[1] = FUN_004548a0;
                                  local_3c[2] = local_24;
                                  puVar12 = local_3c;
                                }
                                QObject::connectImpl
                                          ((QObject *)&local_64,local_44,(QObject *)&local_2c,
                                           ppvVar10,(QSlotObjectBase *)&local_24,
                                           (ConnectionType)puVar12,(int *)0x0,(QMetaObject *)0x0);
                                local_8 = 0xd;
                                if ((local_64 == 0) ||
                                   (bVar3 = QMetaObject::Connection::isConnected_helper
                                                      ((Connection *)&local_64), !bVar3)) {
                                  iVar6 = -1;
                                }
                                else {
                                  iVar6 = 0;
                                }
                                local_8 = 0xffffffff;
                                QMetaObject::Connection::~Connection((Connection *)&local_64);
                                if (iVar6 != -1) {
                                  local_24 = FUN_004555d0;
                                  local_2c = FUN_00511f60;
                                  local_44 = (void **)FUN_00452170();
                                  local_3c = (undefined4 *)FUN_0059547c(0xc);
                                  if (local_3c == (undefined4 *)0x0) {
                                    puVar12 = (undefined4 *)0x0;
                                  }
                                  else {
                                    *local_3c = 1;
                                    local_3c[1] = FUN_00454740;
                                    local_3c[2] = local_24;
                                    puVar12 = local_3c;
                                  }
                                  QObject::connectImpl
                                            ((QObject *)&local_40,local_44,(QObject *)&local_2c,
                                             local_34,(QSlotObjectBase *)&local_24,
                                             (ConnectionType)puVar12,(int *)0x0,(QMetaObject *)0x0);
                                  local_8 = 0xe;
                                  if ((local_40 == (void **)0x0) ||
                                     (bVar3 = QMetaObject::Connection::isConnected_helper
                                                        ((Connection *)&local_40), !bVar3)) {
                                    iVar6 = -1;
                                  }
                                  else {
                                    iVar6 = 0;
                                  }
                                  local_8 = 0xffffffff;
                                  QMetaObject::Connection::~Connection((Connection *)&local_40);
                                  ppvVar10 = local_6c;
                                  if (iVar6 != -1) {
                                    local_18 = (undefined4 *)0x0;
                                    (**(code **)((int)*local_6c + 0x18))(&local_18);
                                    local_8 = 0xf;
                                    LOCK();
                                    if (local_18 == (undefined4 *)0x0) {
                                      local_18 = (undefined4 *)0x0;
                                    }
                                    UNLOCK();
                                    if (local_18 != (undefined4 *)0x0) {
                                      uVar9 = (**(code **)((int)*ppvVar10 + 0x14))();
                                      FUN_00512920(uVar9);
                                      LOCK();
                                      if (local_18 == (undefined4 *)0x0) {
                                        local_18 = (undefined4 *)0x0;
                                      }
                                      UNLOCK();
                                      uVar9 = FUN_0056ee80(local_7c);
                                      FUN_004de620(&local_34,uVar9);
                                    }
                                    FUN_0045c4e0();
                                    puVar12 = local_18;
                                    LOCK();
                                    local_18 = (undefined4 *)0x0;
                                    UNLOCK();
                                    if (puVar12 != (undefined4 *)0x0) {
                                      LOCK();
                                      piVar5 = puVar12 + 1;
                                      iVar6 = *piVar5;
                                      *piVar5 = *piVar5 + -1;
                                      UNLOCK();
                                      if (iVar6 + -1 < 0) {
                                        dwErrCode = GetLastError();
                                        (**(code **)*puVar12)(1);
                                        SetLastError(dwErrCode);
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}

