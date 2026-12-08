// rea decompile_all
// name: FUN_0046a0e0
// address: 0x46a0e0
// body: available
// range: 0x46a0e0-0x46acc1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0046aae1) */
/* WARNING: Removing unreachable block (ram,0x0046aaeb) */
/* WARNING: Removing unreachable block (ram,0x0046a939) */
/* WARNING: Removing unreachable block (ram,0x0046a943) */
/* WARNING: Removing unreachable block (ram,0x0046a791) */
/* WARNING: Removing unreachable block (ram,0x0046a79b) */
/* WARNING: Removing unreachable block (ram,0x0046a5e9) */
/* WARNING: Removing unreachable block (ram,0x0046a5f3) */
/* WARNING: Removing unreachable block (ram,0x0046a433) */
/* WARNING: Removing unreachable block (ram,0x0046a43d) */
/* WARNING: Removing unreachable block (ram,0x0046a35a) */
/* WARNING: Removing unreachable block (ram,0x0046a364) */
/* WARNING: Removing unreachable block (ram,0x0046a51d) */
/* WARNING: Removing unreachable block (ram,0x0046a527) */
/* WARNING: Removing unreachable block (ram,0x0046a6c5) */
/* WARNING: Removing unreachable block (ram,0x0046a6cf) */
/* WARNING: Removing unreachable block (ram,0x0046a86d) */
/* WARNING: Removing unreachable block (ram,0x0046a877) */
/* WARNING: Removing unreachable block (ram,0x0046aa15) */
/* WARNING: Removing unreachable block (ram,0x0046aa1f) */
/* WARNING: Removing unreachable block (ram,0x0046abbe) */
/* WARNING: Removing unreachable block (ram,0x0046abc8) */

void FUN_0046a0e0(void **param_1)

{
  void *pvVar1;
  bool bVar2;
  undefined4 *puVar3;
  DWORD DVar4;
  QObject *pQVar5;
  undefined4 uVar6;
  void **ppvVar7;
  Connection *this;
  QObject *in_ECX;
  undefined8 *puVar8;
  void **ppvVar9;
  code *pcVar10;
  int iVar11;
  void **local_48;
  undefined8 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  void **local_38;
  void **local_34;
  int local_30;
  QObject *local_2c;
  void **local_28;
  void **local_24;
  code *local_20;
  undefined4 local_1c;
  void **local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  pcVar10 = GetLastError_exref;
  puStack_c = &LAB_0059edf3;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(auStack_7 + 3);
  ExceptionList = &local_10;
  local_8 = 0;
  auStack_7 = (undefined1  [3])0x0;
  LOCK();
  if (param_1 == (void **)0x0) {
    param_1 = (void **)0x0;
  }
  UNLOCK();
  local_2c = in_ECX;
  if (param_1 != (void **)0x0) {
    LOCK();
    if (param_1 == (void **)0x0) {
      param_1 = (void **)0x0;
    }
    UNLOCK();
    puVar3 = (undefined4 *)FUN_0056bfe0(local_14);
    local_48 = (void **)0x0;
    local_40 = *puVar3;
    local_3c = puVar3[1];
    local_18 = (void **)0x0;
    FUN_0046c170(&local_18,&local_40,&local_48);
    local_28 = local_48;
    local_8 = 1;
    LOCK();
    local_48 = (void **)0x0;
    UNLOCK();
    if (local_28 != (void **)0x0) {
      LOCK();
      ppvVar9 = local_28 + 1;
      pvVar1 = *ppvVar9;
      *ppvVar9 = (void *)((int)*ppvVar9 + -1);
      UNLOCK();
      if ((int)pvVar1 + -1 < 0) {
        DVar4 = GetLastError();
        (**(code **)*local_28)(1);
        SetLastError(DVar4);
        in_ECX = local_2c;
      }
    }
    LOCK();
    if (local_18 == (void **)0x0) {
      local_18 = (void **)0x0;
    }
    UNLOCK();
    if (local_18 == (void **)0x0) {
      iVar11 = FUN_00595419(0x1f8,&DAT_010bba89);
      uVar6 = 0;
      if (iVar11 != 0) {
        LOCK();
        if (param_1 == (void **)0x0) {
          param_1 = (void **)0x0;
        }
        UNLOCK();
        if (param_1 == (void **)0x0) {
          ppvVar9 = (void **)0x0;
        }
        else {
          ppvVar9 = param_1 + -2;
        }
        uVar6 = FUN_0057db30(ppvVar9);
      }
      puVar3 = (undefined4 *)FUN_00468180(&local_38,uVar6);
      LOCK();
      ppvVar9 = (void **)*puVar3;
      *puVar3 = 0;
      UNLOCK();
      LOCK();
      UNLOCK();
      local_28 = local_18;
      if (local_18 != (void **)0x0) {
        LOCK();
        local_18 = local_18 + 1;
        pvVar1 = *local_18;
        *local_18 = (void *)((int)*local_18 + -1);
        UNLOCK();
        if ((int)pvVar1 + -1 < 0) {
          local_18 = ppvVar9;
          DVar4 = GetLastError();
          (**(code **)*local_28)(1);
          SetLastError(DVar4);
          ppvVar9 = local_18;
        }
      }
      local_18 = ppvVar9;
      local_28 = local_38;
      LOCK();
      local_38 = (void **)0x0;
      UNLOCK();
      if (local_28 != (void **)0x0) {
        LOCK();
        ppvVar9 = local_28 + 1;
        pvVar1 = *ppvVar9;
        *ppvVar9 = (void *)((int)*ppvVar9 + -1);
        UNLOCK();
        if ((int)pvVar1 + -1 < 0) {
          DVar4 = GetLastError();
          (**(code **)*local_28)(1);
          SetLastError(DVar4);
        }
      }
    }
    else {
      LOCK();
      if (local_18 == (void **)0x0) {
        local_18 = (void **)0x0;
      }
      UNLOCK();
      if (local_18 == (void **)0x0) {
        pQVar5 = (QObject *)0x0;
      }
      else {
        pQVar5 = (QObject *)(local_18 + -2);
      }
      QObject::disconnect(in_ECX,(char *)0x0,pQVar5,(char *)0x0);
      LOCK();
      if (local_18 == (void **)0x0) {
        local_18 = (void **)0x0;
      }
      UNLOCK();
      FUN_0057fe50(0);
      LOCK();
      if (param_1 == (void **)0x0) {
        param_1 = (void **)0x0;
      }
      UNLOCK();
      if (param_1 == (void **)0x0) {
        FUN_0046bf10(0);
      }
      else {
        FUN_0046bf10(param_1 + -2);
      }
    }
    LOCK();
    if (local_18 == (void **)0x0) {
      local_18 = (void **)0x0;
    }
    UNLOCK();
    if (local_18 != (void **)0x0) {
      LOCK();
      if (param_1 == (void **)0x0) {
        param_1 = (void **)0x0;
      }
      UNLOCK();
      LOCK();
      if (local_18 == (void **)0x0) {
        local_18 = (void **)0x0;
      }
      UNLOCK();
      puVar3 = (undefined4 *)FUN_0056de20(&local_24);
      FUN_0056cff0(*puVar3);
      LOCK();
      if (local_18 == (void **)0x0) {
        local_18 = (void **)0x0;
      }
      UNLOCK();
      if ((local_18 == (void **)0x0) || (local_18 == (void **)0x8)) {
        local_34 = (void **)0x0;
      }
      else {
        LOCK();
        local_18[1] = (void *)((int)local_18[1] + 1);
        UNLOCK();
        local_34 = local_18;
      }
      LOCK();
      UNLOCK();
      LOCK();
      if (local_18 == (void **)0x0) {
        local_18 = (void **)0x0;
      }
      UNLOCK();
      if (local_18 == (void **)0x0) {
        local_38 = (void **)0x0;
      }
      else {
        local_38 = local_18 + -2;
      }
      LOCK();
      if (param_1 == (void **)0x0) {
        param_1 = (void **)0x0;
      }
      UNLOCK();
      if (param_1 == (void **)0x0) {
        local_28 = (void **)0x0;
      }
      else {
        local_28 = param_1 + -2;
      }
      local_20 = FUN_0056e250;
      local_1c = 0;
      _local_8 = CONCAT31(auStack_7,2);
      local_24 = (void **)FUN_0059547c(0xc);
      ppvVar9 = local_34;
      if (local_24 == (void **)0x0) {
        ppvVar9 = (void **)0x0;
      }
      else {
        local_24[0] = (void *)0x0;
        local_24[1] = (void *)0x0;
        local_24[2] = (void *)0x0;
        LOCK();
        local_34 = (void **)0x0;
        UNLOCK();
        LOCK();
        UNLOCK();
        *local_24 = (void *)0x1;
        local_24[1] = FUN_004693e0;
        local_24[2] = (void *)0x0;
        LOCK();
        UNLOCK();
        LOCK();
        local_24[2] = ppvVar9;
        UNLOCK();
        LOCK();
        local_30 = 0;
        UNLOCK();
        local_44 = (undefined8 *)0x0;
        ppvVar9 = local_24;
      }
      QObject::connectImpl
                ((QObject *)&local_2c,local_28,(QObject *)&local_20,local_38,(QSlotObjectBase *)0x0,
                 (ConnectionType)ppvVar9,(int *)0x0,(QMetaObject *)0x0);
      local_24 = local_34;
      LOCK();
      local_34 = (void **)0x0;
      UNLOCK();
      if (local_24 == (void **)0x0) {
        pcVar10 = GetLastError_exref;
      }
      else {
        LOCK();
        ppvVar9 = local_24 + 1;
        pvVar1 = *ppvVar9;
        *ppvVar9 = (void *)((int)*ppvVar9 + -1);
        pcVar10 = GetLastError_exref;
        UNLOCK();
        if ((int)pvVar1 + -1 < 0) {
          DVar4 = GetLastError();
          (**(code **)*local_24)(1);
          SetLastError(DVar4);
        }
      }
      _local_8 = CONCAT31(auStack_7,3);
      if ((local_2c == (QObject *)0x0) ||
         (bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_2c), !bVar2)) {
        iVar11 = -1;
      }
      else {
        iVar11 = 0;
      }
      local_8 = 1;
      QMetaObject::Connection::~Connection((Connection *)&local_2c);
      if (iVar11 != -1) {
        LOCK();
        if (local_18 == (void **)0x0) {
          local_18 = (void **)0x0;
        }
        UNLOCK();
        if ((local_18 == (void **)0x0) || (local_18 == (void **)0x8)) {
          local_34 = (void **)0x0;
        }
        else {
          LOCK();
          local_18[1] = (void *)((int)local_18[1] + 1);
          UNLOCK();
          local_34 = local_18;
        }
        LOCK();
        UNLOCK();
        local_24 = (void **)0x0;
        LOCK();
        if (local_18 == (void **)0x0) {
          local_18 = (void **)0x0;
        }
        UNLOCK();
        if (local_18 == (void **)0x0) {
          local_28 = (void **)0x0;
        }
        else {
          local_28 = local_18 + -2;
        }
        LOCK();
        if (param_1 == (void **)0x0) {
          param_1 = (void **)0x0;
        }
        UNLOCK();
        if (param_1 == (void **)0x0) {
          local_38 = (void **)0x0;
        }
        else {
          local_38 = param_1 + -2;
        }
        local_20 = FUN_0056e2e0;
        local_1c = 0;
        _local_8 = CONCAT31(auStack_7,4);
        local_44 = (undefined8 *)FUN_0059547c(0xc);
        ppvVar9 = local_34;
        if (local_44 == (undefined8 *)0x0) {
          puVar8 = (undefined8 *)0x0;
        }
        else {
          *local_44 = 0;
          *(undefined4 *)(local_44 + 1) = 0;
          LOCK();
          local_34 = (void **)0x0;
          UNLOCK();
          LOCK();
          UNLOCK();
          *(undefined4 *)local_44 = 1;
          *(code **)((int)local_44 + 4) = FUN_00469050;
          *(undefined4 *)(local_44 + 1) = 0;
          LOCK();
          UNLOCK();
          LOCK();
          *(void ***)(local_44 + 1) = ppvVar9;
          UNLOCK();
          LOCK();
          local_2c = (QObject *)0x0;
          UNLOCK();
          local_24 = (void **)0x0;
          puVar8 = local_44;
        }
        QObject::connectImpl
                  ((QObject *)&local_30,local_38,(QObject *)&local_20,local_28,
                   (QSlotObjectBase *)0x0,(ConnectionType)puVar8,(int *)0x0,(QMetaObject *)0x0);
        local_24 = local_34;
        LOCK();
        local_34 = (void **)0x0;
        UNLOCK();
        if (local_24 != (void **)0x0) {
          LOCK();
          ppvVar9 = local_24 + 1;
          pvVar1 = *ppvVar9;
          *ppvVar9 = (void *)((int)*ppvVar9 + -1);
          UNLOCK();
          if ((int)pvVar1 + -1 < 0) {
            DVar4 = (*pcVar10)();
            (**(code **)*local_24)(1);
            SetLastError(DVar4);
          }
        }
        _local_8 = CONCAT31(auStack_7,5);
        if ((local_30 == 0) ||
           (bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_30), !bVar2)) {
          iVar11 = -1;
        }
        else {
          iVar11 = 0;
        }
        local_8 = 1;
        QMetaObject::Connection::~Connection((Connection *)&local_30);
        if (iVar11 != -1) {
          LOCK();
          if (local_18 == (void **)0x0) {
            local_18 = (void **)0x0;
          }
          UNLOCK();
          if ((local_18 == (void **)0x0) || (local_18 == (void **)0x8)) {
            local_34 = (void **)0x0;
          }
          else {
            LOCK();
            local_18[1] = (void *)((int)local_18[1] + 1);
            UNLOCK();
            local_34 = local_18;
          }
          LOCK();
          UNLOCK();
          local_24 = (void **)0x0;
          LOCK();
          if (local_18 == (void **)0x0) {
            local_18 = (void **)0x0;
          }
          UNLOCK();
          if (local_18 == (void **)0x0) {
            local_28 = (void **)0x0;
          }
          else {
            local_28 = local_18 + -2;
          }
          LOCK();
          if (param_1 == (void **)0x0) {
            param_1 = (void **)0x0;
          }
          UNLOCK();
          if (param_1 == (void **)0x0) {
            local_38 = (void **)0x0;
          }
          else {
            local_38 = param_1 + -2;
          }
          local_20 = FUN_0056e360;
          local_1c = 0;
          _local_8 = CONCAT31(auStack_7,6);
          local_44 = (undefined8 *)FUN_0059547c(0xc);
          ppvVar9 = local_34;
          if (local_44 == (undefined8 *)0x0) {
            puVar8 = (undefined8 *)0x0;
          }
          else {
            *local_44 = 0;
            *(undefined4 *)(local_44 + 1) = 0;
            LOCK();
            local_34 = (void **)0x0;
            UNLOCK();
            LOCK();
            UNLOCK();
            *(undefined4 *)local_44 = 1;
            *(code **)((int)local_44 + 4) = FUN_004694b0;
            *(undefined4 *)(local_44 + 1) = 0;
            LOCK();
            UNLOCK();
            LOCK();
            *(void ***)(local_44 + 1) = ppvVar9;
            UNLOCK();
            LOCK();
            local_2c = (QObject *)0x0;
            UNLOCK();
            local_24 = (void **)0x0;
            puVar8 = local_44;
          }
          QObject::connectImpl
                    ((QObject *)&local_30,local_38,(QObject *)&local_20,local_28,
                     (QSlotObjectBase *)0x0,(ConnectionType)puVar8,(int *)0x0,(QMetaObject *)0x0);
          local_24 = local_34;
          LOCK();
          local_34 = (void **)0x0;
          UNLOCK();
          if (local_24 != (void **)0x0) {
            LOCK();
            ppvVar9 = local_24 + 1;
            pvVar1 = *ppvVar9;
            *ppvVar9 = (void *)((int)*ppvVar9 + -1);
            UNLOCK();
            if ((int)pvVar1 + -1 < 0) {
              DVar4 = (*pcVar10)();
              (**(code **)*local_24)(1);
              SetLastError(DVar4);
            }
          }
          _local_8 = CONCAT31(auStack_7,7);
          if ((local_30 == 0) ||
             (bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_30), !bVar2))
          {
            iVar11 = -1;
          }
          else {
            iVar11 = 0;
          }
          local_8 = 1;
          QMetaObject::Connection::~Connection((Connection *)&local_30);
          if (iVar11 != -1) {
            LOCK();
            if (local_18 == (void **)0x0) {
              local_18 = (void **)0x0;
            }
            UNLOCK();
            if ((local_18 == (void **)0x0) || (local_18 == (void **)0x8)) {
              local_34 = (void **)0x0;
            }
            else {
              LOCK();
              local_18[1] = (void *)((int)local_18[1] + 1);
              UNLOCK();
              local_34 = local_18;
            }
            LOCK();
            UNLOCK();
            local_24 = (void **)0x0;
            LOCK();
            if (local_18 == (void **)0x0) {
              local_18 = (void **)0x0;
            }
            UNLOCK();
            if (local_18 == (void **)0x0) {
              local_28 = (void **)0x0;
            }
            else {
              local_28 = local_18 + -2;
            }
            LOCK();
            if (param_1 == (void **)0x0) {
              param_1 = (void **)0x0;
            }
            UNLOCK();
            if (param_1 == (void **)0x0) {
              local_38 = (void **)0x0;
            }
            else {
              local_38 = param_1 + -2;
            }
            local_20 = FUN_0056e3b0;
            local_1c = 0;
            _local_8 = CONCAT31(auStack_7,8);
            local_44 = (undefined8 *)FUN_0059547c(0xc);
            ppvVar9 = local_34;
            if (local_44 == (undefined8 *)0x0) {
              puVar8 = (undefined8 *)0x0;
            }
            else {
              *local_44 = 0;
              *(undefined4 *)(local_44 + 1) = 0;
              LOCK();
              local_34 = (void **)0x0;
              UNLOCK();
              LOCK();
              UNLOCK();
              *(undefined4 *)local_44 = 1;
              *(code **)((int)local_44 + 4) = FUN_004696e0;
              *(undefined4 *)(local_44 + 1) = 0;
              LOCK();
              UNLOCK();
              LOCK();
              *(void ***)(local_44 + 1) = ppvVar9;
              UNLOCK();
              LOCK();
              local_2c = (QObject *)0x0;
              UNLOCK();
              local_24 = (void **)0x0;
              puVar8 = local_44;
            }
            QObject::connectImpl
                      ((QObject *)&local_30,local_38,(QObject *)&local_20,local_28,
                       (QSlotObjectBase *)0x0,(ConnectionType)puVar8,(int *)0x0,(QMetaObject *)0x0);
            local_24 = local_34;
            LOCK();
            local_34 = (void **)0x0;
            UNLOCK();
            if (local_24 != (void **)0x0) {
              LOCK();
              ppvVar9 = local_24 + 1;
              pvVar1 = *ppvVar9;
              *ppvVar9 = (void *)((int)*ppvVar9 + -1);
              UNLOCK();
              if ((int)pvVar1 + -1 < 0) {
                DVar4 = (*pcVar10)();
                (**(code **)*local_24)(1);
                SetLastError(DVar4);
              }
            }
            _local_8 = CONCAT31(auStack_7,9);
            if ((local_30 == 0) ||
               (bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_30), !bVar2
               )) {
              iVar11 = -1;
            }
            else {
              iVar11 = 0;
            }
            local_8 = 1;
            QMetaObject::Connection::~Connection((Connection *)&local_30);
            if (iVar11 != -1) {
              LOCK();
              if (local_18 == (void **)0x0) {
                local_18 = (void **)0x0;
              }
              UNLOCK();
              if ((local_18 == (void **)0x0) || (local_18 == (void **)0x8)) {
                local_34 = (void **)0x0;
              }
              else {
                LOCK();
                local_18[1] = (void *)((int)local_18[1] + 1);
                UNLOCK();
                local_34 = local_18;
              }
              LOCK();
              UNLOCK();
              local_24 = (void **)0x0;
              LOCK();
              if (local_18 == (void **)0x0) {
                local_18 = (void **)0x0;
              }
              UNLOCK();
              if (local_18 == (void **)0x0) {
                local_28 = (void **)0x0;
              }
              else {
                local_28 = local_18 + -2;
              }
              LOCK();
              if (param_1 == (void **)0x0) {
                param_1 = (void **)0x0;
              }
              UNLOCK();
              if (param_1 == (void **)0x0) {
                local_38 = (void **)0x0;
              }
              else {
                local_38 = param_1 + -2;
              }
              local_20 = FUN_0056e400;
              local_1c = 0;
              _local_8 = CONCAT31(auStack_7,10);
              local_44 = (undefined8 *)FUN_0059547c(0xc);
              ppvVar9 = local_34;
              if (local_44 == (undefined8 *)0x0) {
                puVar8 = (undefined8 *)0x0;
              }
              else {
                *local_44 = 0;
                *(undefined4 *)(local_44 + 1) = 0;
                LOCK();
                local_34 = (void **)0x0;
                UNLOCK();
                LOCK();
                UNLOCK();
                *(undefined4 *)local_44 = 1;
                *(code **)((int)local_44 + 4) = FUN_00468ee0;
                *(undefined4 *)(local_44 + 1) = 0;
                LOCK();
                UNLOCK();
                LOCK();
                *(void ***)(local_44 + 1) = ppvVar9;
                UNLOCK();
                LOCK();
                local_2c = (QObject *)0x0;
                UNLOCK();
                local_24 = (void **)0x0;
                puVar8 = local_44;
              }
              QObject::connectImpl
                        ((QObject *)&local_30,local_38,(QObject *)&local_20,local_28,
                         (QSlotObjectBase *)0x0,(ConnectionType)puVar8,(int *)0x0,(QMetaObject *)0x0
                        );
              local_24 = local_34;
              LOCK();
              local_34 = (void **)0x0;
              UNLOCK();
              if (local_24 != (void **)0x0) {
                LOCK();
                ppvVar9 = local_24 + 1;
                pvVar1 = *ppvVar9;
                *ppvVar9 = (void *)((int)*ppvVar9 + -1);
                UNLOCK();
                if ((int)pvVar1 + -1 < 0) {
                  DVar4 = (*pcVar10)();
                  (**(code **)*local_24)(1);
                  SetLastError(DVar4);
                }
              }
              _local_8 = CONCAT31(auStack_7,0xb);
              if ((local_30 == 0) ||
                 (bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_30),
                 !bVar2)) {
                iVar11 = -1;
              }
              else {
                iVar11 = 0;
              }
              local_8 = 1;
              QMetaObject::Connection::~Connection((Connection *)&local_30);
              if (iVar11 != -1) {
                LOCK();
                if (local_18 == (void **)0x0) {
                  local_18 = (void **)0x0;
                }
                UNLOCK();
                if ((local_18 != (void **)0x0) && (local_18 != (void **)0x8)) {
                  LOCK();
                  local_18[1] = (void *)((int)local_18[1] + 1);
                  UNLOCK();
                }
                LOCK();
                UNLOCK();
                local_24 = (void **)0x0;
                LOCK();
                if (local_18 == (void **)0x0) {
                  local_18 = (void **)0x0;
                }
                UNLOCK();
                if (local_18 == (void **)0x0) {
                  ppvVar9 = (void **)0x0;
                }
                else {
                  ppvVar9 = local_18 + -2;
                }
                LOCK();
                if (param_1 == (void **)0x0) {
                  param_1 = (void **)0x0;
                }
                UNLOCK();
                if (param_1 == (void **)0x0) {
                  ppvVar7 = (void **)0x0;
                }
                else {
                  ppvVar7 = param_1 + -2;
                }
                this = (Connection *)FUN_00466a00(&local_28,ppvVar7,FUN_00582040,0,ppvVar9);
                local_8 = 0xc;
                if ((*(int *)this != 0) &&
                   (bVar2 = QMetaObject::Connection::isConnected_helper(this), bVar2)) {
                  QMetaObject::Connection::~Connection((Connection *)&local_28);
                  FUN_0043dd90();
                  goto LAB_0046ac7a;
                }
                QMetaObject::Connection::~Connection((Connection *)&local_28);
              }
            }
          }
        }
      }
    }
    local_24 = local_18;
    LOCK();
    local_18 = (void **)0x0;
    UNLOCK();
    if (local_24 != (void **)0x0) {
      LOCK();
      ppvVar9 = local_24 + 1;
      pvVar1 = *ppvVar9;
      *ppvVar9 = (void *)((int)*ppvVar9 + -1);
      UNLOCK();
      if ((int)pvVar1 + -1 < 0) {
        DVar4 = (*pcVar10)();
        (**(code **)*local_24)(1);
        SetLastError(DVar4);
      }
    }
  }
LAB_0046ac7a:
  LOCK();
  UNLOCK();
  local_24 = param_1;
  if (param_1 != (void **)0x0) {
    LOCK();
    param_1 = param_1 + 1;
    pvVar1 = *param_1;
    *param_1 = (void *)((int)*param_1 + -1);
    UNLOCK();
    if ((int)pvVar1 + -1 < 0) {
      DVar4 = (*pcVar10)();
      (**(code **)*local_24)(1);
      SetLastError(DVar4);
    }
  }
  ExceptionList = local_10;
  return;
}

