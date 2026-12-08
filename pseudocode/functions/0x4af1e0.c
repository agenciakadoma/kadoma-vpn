// rea decompile_all
// name: FUN_004af1e0
// address: 0x4af1e0
// body: available
// range: 0x4af1e0-0x4af6e2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004af1e0(QWidget *param_1)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  QMenu *pQVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  DWORD DVar10;
  int in_ECX;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 local_40 [16];
  int local_30;
  QVariant local_2c [8];
  undefined **local_24;
  QMenu *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a80e8;
  local_10 = ExceptionList;
  uVar4 = DAT_011299cc ^ (uint)(local_2c + 0x28);
  ExceptionList = &local_10;
  if (param_1 != (QWidget *)0x0) {
    local_1c = (undefined4 *)0x0;
    local_30 = in_ECX;
    local_14 = uVar4;
    FUN_00504520(&local_1c);
    local_8._0_1_ = 0;
    local_8._1_3_ = 0;
    LOCK();
    if (local_1c == (undefined4 *)0x0) {
      local_1c = (undefined4 *)0x0;
    }
    UNLOCK();
    if (local_1c != (undefined4 *)0x0) {
      local_18 = (undefined4 *)0x0;
      FUN_00504590(&local_18);
      local_8._0_1_ = 1;
      LOCK();
      if (local_18 == (undefined4 *)0x0) {
        local_18 = (undefined4 *)0x0;
      }
      UNLOCK();
      if ((local_18 != (undefined4 *)0x0) && (*(int *)(in_ECX + 8) != 0)) {
        pQVar5 = (QMenu *)FUN_00595419(0x18,&DAT_010bba89,uVar4);
        local_8._0_1_ = 2;
        local_20 = pQVar5;
        if (pQVar5 == (QMenu *)0x0) {
          pQVar5 = (QMenu *)0x0;
        }
        else {
          QMenu::QMenu(pQVar5,param_1);
          *(undefined ***)pQVar5 = QMenu::vftable;
          *(undefined ***)(pQVar5 + 8) = QMenu::vftable;
        }
        local_8._0_1_ = 1;
        if (pQVar5 != (QMenu *)0x0) {
          QWidget::setAttribute((QWidget *)pQVar5,0x37,true);
          QCoreApplication::instance();
          bVar2 = QGuiApplication::isRightToLeft();
          QVariant::QVariant(local_2c,bVar2);
          local_8._0_1_ = 3;
          QObject::setProperty((QObject *)pQVar5,"rtl",local_2c);
          local_8._0_1_ = 1;
          QVariant::~QVariant(local_2c);
          iVar8 = local_30;
          LOCK();
          if (local_18 == (undefined4 *)0x0) {
            local_18 = (undefined4 *)0x0;
          }
          UNLOCK();
          if (local_18 == (undefined4 *)0x0) {
            puVar7 = (undefined4 *)0x0;
          }
          else {
            puVar7 = local_18 + -2;
          }
          iVar6 = FUN_004aea10(pQVar5,puVar7);
          if (iVar6 != 0) {
            QMenu::addSeparator(pQVar5);
          }
          LOCK();
          if (local_18 == (undefined4 *)0x0) {
            local_18 = (undefined4 *)0x0;
          }
          UNLOCK();
          if (local_18 == (undefined4 *)0x0) {
            puVar7 = (undefined4 *)0x0;
          }
          else {
            puVar7 = local_18 + -2;
          }
          FUN_004acfe0(pQVar5,puVar7);
          QMenu::addSeparator(pQVar5);
          LOCK();
          if (local_18 == (undefined4 *)0x0) {
            local_18 = (undefined4 *)0x0;
          }
          UNLOCK();
          iVar6 = FUN_00580400();
          if (iVar6 == 1) {
            LOCK();
            if (local_18 == (undefined4 *)0x0) {
              local_18 = (undefined4 *)0x0;
            }
            UNLOCK();
            if (local_18 == (undefined4 *)0x0) {
              puVar7 = (undefined4 *)0x0;
            }
            else {
              puVar7 = local_18 + -2;
            }
            FUN_004adfc0(pQVar5,puVar7);
            LOCK();
            if (local_1c == (undefined4 *)0x0) {
              local_1c = (undefined4 *)0x0;
            }
            UNLOCK();
            cVar3 = FUN_0056eeb0();
            if (cVar3 == '\0') {
              LOCK();
              if (local_18 == (undefined4 *)0x0) {
                local_18 = (undefined4 *)0x0;
              }
              UNLOCK();
              if (local_18 == (undefined4 *)0x0) {
                puVar7 = (undefined4 *)0x0;
              }
              else {
                puVar7 = local_18 + -2;
              }
              FUN_004ae2b0(pQVar5,puVar7);
            }
            QObject::QObject((QObject *)&local_24,(QObject *)0x0);
            local_24 = CRadminIntegration::vftable;
            local_8._0_1_ = 4;
            LOCK();
            if (local_18 == (undefined4 *)0x0) {
              local_18 = (undefined4 *)0x0;
            }
            UNLOCK();
            if (local_18 == (undefined4 *)0x0) {
              puVar7 = (undefined4 *)0x0;
            }
            else {
              puVar7 = local_18 + -2;
            }
            FUN_004d7170(*(undefined4 *)(iVar8 + 8),pQVar5,puVar7);
            QMenu::addSeparator(pQVar5);
            local_8._0_1_ = 1;
            QObject::~QObject((QObject *)&local_24);
          }
          LOCK();
          if (local_1c == (undefined4 *)0x0) {
            local_1c = (undefined4 *)0x0;
          }
          UNLOCK();
          cVar3 = FUN_005840e0();
          if (cVar3 != '\0') {
            LOCK();
            if (local_18 == (undefined4 *)0x0) {
              local_18 = (undefined4 *)0x0;
            }
            UNLOCK();
            puVar7 = (undefined4 *)FUN_0056bfe0();
            uVar11 = *puVar7;
            uVar12 = puVar7[1];
            LOCK();
            if (local_1c == (undefined4 *)0x0) {
              local_1c = (undefined4 *)0x0;
            }
            UNLOCK();
            puVar7 = (undefined4 *)FUN_0056ee80(local_40);
            FUN_004adb70(pQVar5,*puVar7,puVar7[1],puVar7[2],puVar7[3],uVar11,uVar12);
            LOCK();
            if (local_18 == (undefined4 *)0x0) {
              local_18 = (undefined4 *)0x0;
            }
            UNLOCK();
            if (local_18 == (undefined4 *)0x0) {
              puVar7 = (undefined4 *)0x0;
            }
            else {
              puVar7 = local_18 + -2;
            }
            LOCK();
            if (local_1c == (undefined4 *)0x0) {
              local_1c = (undefined4 *)0x0;
            }
            UNLOCK();
            iVar8 = FUN_00584ab0(puVar7);
            if (iVar8 == 0) {
              LOCK();
              if (local_18 == (undefined4 *)0x0) {
                local_18 = (undefined4 *)0x0;
              }
              UNLOCK();
              puVar7 = (undefined4 *)FUN_0056bfe0();
              uVar11 = *puVar7;
              uVar12 = puVar7[1];
              LOCK();
              if (local_1c == (undefined4 *)0x0) {
                local_1c = (undefined4 *)0x0;
              }
              UNLOCK();
              puVar7 = (undefined4 *)FUN_0056ee80(local_40);
              FUN_004acc50(pQVar5,*puVar7,puVar7[1],puVar7[2],puVar7[3],uVar11,uVar12);
            }
            else if (iVar8 == 1) {
              LOCK();
              if (local_18 == (undefined4 *)0x0) {
                local_18 = (undefined4 *)0x0;
              }
              UNLOCK();
              puVar7 = (undefined4 *)FUN_0056bfe0();
              uVar11 = *puVar7;
              uVar12 = puVar7[1];
              LOCK();
              if (local_1c == (undefined4 *)0x0) {
                local_1c = (undefined4 *)0x0;
              }
              UNLOCK();
              puVar7 = (undefined4 *)FUN_0056ee80(local_40);
              FUN_004ada00(pQVar5,*puVar7,puVar7[1],puVar7[2],puVar7[3],uVar11,uVar12);
            }
            else if (iVar8 == 2) {
              LOCK();
              if (local_18 == (undefined4 *)0x0) {
                local_18 = (undefined4 *)0x0;
              }
              UNLOCK();
              puVar7 = (undefined4 *)FUN_0056bfe0();
              uVar11 = *puVar7;
              uVar12 = puVar7[1];
              LOCK();
              if (local_1c == (undefined4 *)0x0) {
                local_1c = (undefined4 *)0x0;
              }
              UNLOCK();
              puVar7 = (undefined4 *)FUN_0056ee80(local_40);
              FUN_004ae140(pQVar5,*puVar7,puVar7[1],puVar7[2],puVar7[3],uVar11,uVar12);
            }
            QMenu::addSeparator(pQVar5);
          }
          LOCK();
          if (local_18 == (undefined4 *)0x0) {
            local_18 = (undefined4 *)0x0;
          }
          UNLOCK();
          if (local_18 == (undefined4 *)0x0) {
            puVar7 = (undefined4 *)0x0;
          }
          else {
            puVar7 = local_18 + -2;
          }
          LOCK();
          if (local_1c == (undefined4 *)0x0) {
            local_1c = (undefined4 *)0x0;
          }
          UNLOCK();
          if (local_1c == (undefined4 *)0x0) {
            puVar9 = (undefined4 *)0x0;
          }
          else {
            puVar9 = local_1c + -2;
          }
          FUN_004ae680(pQVar5,puVar9,puVar7);
          QMenu::exec(pQVar5,(QPoint *)(local_30 + 0xc),(QAction *)0x0);
        }
      }
      puVar7 = local_18;
      LOCK();
      local_18 = (undefined4 *)0x0;
      UNLOCK();
      if (puVar7 != (undefined4 *)0x0) {
        LOCK();
        piVar1 = puVar7 + 1;
        iVar8 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar8 + -1 < 0) {
          DVar10 = GetLastError();
          (**(code **)*puVar7)(1);
          SetLastError(DVar10);
        }
      }
    }
    puVar7 = local_1c;
    LOCK();
    local_1c = (undefined4 *)0x0;
    UNLOCK();
    if (puVar7 != (undefined4 *)0x0) {
      LOCK();
      piVar1 = puVar7 + 1;
      iVar8 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar8 + -1 < 0) {
        DVar10 = GetLastError();
        (**(code **)*puVar7)(1);
        SetLastError(DVar10);
      }
    }
  }
  ExceptionList = local_10;
  return;
}

