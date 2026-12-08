// rea decompile_all
// name: FUN_00580460
// address: 0x580460
// body: available
// range: 0x580460-0x5808a6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x005806a4) */
/* WARNING: Removing unreachable block (ram,0x005806ae) */

undefined4 FUN_00580460(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  DWORD DVar8;
  undefined4 *puVar9;
  undefined4 local_98;
  int *local_94;
  undefined1 local_90 [64];
  undefined1 local_50 [28];
  undefined8 local_34;
  undefined4 local_2c;
  undefined **local_28;
  QString local_24 [4];
  undefined4 local_20;
  undefined **local_1c;
  QString local_18 [4];
  undefined **local_14;
  QString local_10 [4];
  undefined4 *local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_10 + 0xc);
  local_94 = param_2;
  if (((param_1 != 0) && (iVar5 = FUN_00532ab0(), iVar5 == 0x1322)) && (param_2 != (int *)0x0)) {
    local_34 = 0;
    iVar5 = FUN_004dce10(0x20001e1,&local_34);
    if (iVar5 != 0) {
      QString::QString(local_10);
      local_14 = FamRT::CUniversalString::vftable;
      iVar5 = FUN_00531ff0(0x3000304,&local_14);
      if (iVar5 != 0) {
        QString::QString(local_18);
        local_1c = FamRT::CUniversalString::vftable;
        iVar5 = FUN_00531ff0(0x30001c9,&local_1c);
        if (iVar5 != 0) {
          FUN_0052e050();
          iVar5 = FUN_004dcbd0(&DAT_01000305,local_50);
          if (iVar5 != 0) {
            FUN_0052e3d0();
            iVar5 = FUN_004dcbf0(0x9000305,local_90);
            if (iVar5 != 0) {
              local_98 = 0;
              iVar5 = FUN_004dcce0(&DAT_010003a0,&local_98);
              uVar3 = local_98;
              if (iVar5 != 0) {
                iVar5 = FUN_004dcb60(local_98,1);
                iVar6 = FUN_004dcb60(uVar3,2);
                iVar7 = FUN_004dcb60(uVar3,4);
                local_20 = 0xffffffff;
                local_98 = CONCAT31(local_98._1_3_,iVar7 != 4);
                iVar7 = FUN_004dcb60(uVar3,8);
                if (iVar7 == 0) {
                  FUN_0052dc90();
                }
                else {
                  iVar7 = FUN_004dcb60(uVar3,0x10);
                  FUN_0052dce0(iVar7 != 0);
                }
                iVar7 = FUN_00595419(0x1f8,&DAT_010bba89);
                if ((iVar7 == 0) ||
                   (iVar5 = FUN_0057dbc0(&local_34,&local_14,local_50,local_90,&local_1c,iVar5 == 1,
                                         iVar6 == 2,local_98), iVar5 == 0)) {
                  local_c = (undefined4 *)0x0;
                }
                else {
                  local_c = (undefined4 *)(iVar5 + 8);
                  if (local_c != (undefined4 *)0x0) {
                    LOCK();
                    *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + 1;
                    UNLOCK();
                  }
                }
                LOCK();
                UNLOCK();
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
                  FUN_0056cff0(local_20);
                  LOCK();
                  if (local_c == (undefined4 *)0x0) {
                    local_c = (undefined4 *)0x0;
                  }
                  UNLOCK();
                  cVar4 = FUN_00591af0(param_1);
                  if (cVar4 != '\0') {
                    QString::QString(local_24);
                    local_28 = FamRT::CUniversalString::vftable;
                    local_2c = 0;
                    iVar5 = FUN_00532140(0x30001ed,&local_28,&local_2c);
                    if (iVar5 != 0) {
                      LOCK();
                      if (local_c == (undefined4 *)0x0) {
                        local_c = (undefined4 *)0x0;
                      }
                      UNLOCK();
                      FUN_005800d0(&local_28,0);
                    }
                    LOCK();
                    if (local_c == (undefined4 *)0x0) {
                      local_c = (undefined4 *)0x0;
                    }
                    UNLOCK();
                    if ((local_c == (undefined4 *)0x0) || (local_c == (undefined4 *)0x8)) {
                      puVar9 = (undefined4 *)0x0;
                    }
                    else {
                      LOCK();
                      local_c[1] = local_c[1] + 1;
                      UNLOCK();
                      puVar9 = local_c;
                    }
                    LOCK();
                    puVar2 = (undefined4 *)*local_94;
                    *local_94 = (int)puVar9;
                    UNLOCK();
                    if (puVar2 != (undefined4 *)0x0) {
                      LOCK();
                      piVar1 = puVar2 + 1;
                      iVar5 = *piVar1;
                      *piVar1 = *piVar1 + -1;
                      UNLOCK();
                      if (iVar5 + -1 < 0) {
                        DVar8 = GetLastError();
                        (**(code **)*puVar2)(1);
                        SetLastError(DVar8);
                      }
                    }
                    local_28 = FamRT::CUniversalString::vftable;
                    QString::~QString(local_24);
                    puVar9 = local_c;
                    LOCK();
                    local_c = (undefined4 *)0x0;
                    UNLOCK();
                    if (puVar9 != (undefined4 *)0x0) {
                      LOCK();
                      piVar1 = puVar9 + 1;
                      iVar5 = *piVar1;
                      *piVar1 = *piVar1 + -1;
                      UNLOCK();
                      if (iVar5 + -1 < 0) {
                        DVar8 = GetLastError();
                        (**(code **)*puVar9)(1);
                        SetLastError(DVar8);
                      }
                    }
                    FUN_0052e400();
                    FUN_0052e070();
                    local_1c = FamRT::CUniversalString::vftable;
                    QString::~QString(local_18);
                    local_14 = FamRT::CUniversalString::vftable;
                    QString::~QString(local_10);
                    return 1;
                  }
                }
                puVar9 = local_c;
                LOCK();
                local_c = (undefined4 *)0x0;
                UNLOCK();
                if (puVar9 != (undefined4 *)0x0) {
                  LOCK();
                  piVar1 = puVar9 + 1;
                  iVar5 = *piVar1;
                  *piVar1 = *piVar1 + -1;
                  UNLOCK();
                  if (iVar5 + -1 < 0) {
                    DVar8 = GetLastError();
                    (**(code **)*puVar9)(1);
                    SetLastError(DVar8);
                  }
                }
              }
            }
            FUN_0052e400();
            FUN_0052e070();
            local_1c = FamRT::CUniversalString::vftable;
            QString::~QString(local_18);
            local_14 = FamRT::CUniversalString::vftable;
            QString::~QString(local_10);
            return 0;
          }
          FUN_0052e070();
        }
        local_1c = FamRT::CUniversalString::vftable;
        QString::~QString(local_18);
      }
      local_14 = FamRT::CUniversalString::vftable;
      QString::~QString(local_10);
    }
  }
  return 0;
}

