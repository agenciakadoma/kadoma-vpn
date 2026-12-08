// rea decompile_all
// name: FUN_0049cb30
// address: 0x49cb30
// body: available
// range: 0x49cb30-0x49d1f1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x49d1a1 to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QPixmap * FUN_0049cb30(QPixmap *param_1,QString param_2,QString param_3)

{
  wchar_t wVar1;
  bool bVar2;
  QString *pQVar3;
  QString *pQVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  wchar_t *pwVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int local_120;
  uint local_10c;
  int local_108;
  uint local_f4;
  int local_f0;
  uint local_dc;
  int local_d8;
  uint local_c4;
  QString local_bc [4];
  QPixmap *local_b8;
  QPixmap *local_b4;
  wchar_t *local_b0;
  code *local_ac;
  undefined4 local_a8;
  int local_a4;
  wchar_t *local_a0;
  uint local_9c;
  QPixmap local_98 [16];
  undefined4 local_88;
  QString *pQStack_84;
  QString *pQStack_80;
  uint uStack_7c;
  QDir local_78 [4];
  undefined4 local_74;
  QString local_70 [4];
  QString local_6c [4];
  QFileInfo local_68 [4];
  undefined1 local_64 [16];
  wchar_t *local_54;
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  wchar_t *local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  wchar_t *local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  wchar_t *local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005a5b89;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_64 + 0x60);
  ExceptionList = &local_10;
  local_b8 = param_1;
  local_b4 = param_1;
  local_a8 = 0;
  local_8 = 1;
  QFileInfo::QFileInfo(local_68,&param_2);
  local_8._0_1_ = 2;
  QFileInfo::dir(local_68);
  local_8._0_1_ = 3;
  local_74 = 0;
  pQVar3 = (QString *)QFileInfo::suffix(local_68);
  local_8._0_1_ = 4;
  pQVar4 = (QString *)QFileInfo::baseName(local_68);
  local_8._0_1_ = 6;
  QString::QString((QString *)&local_a0,pQVar4);
  local_a8 = 0x20;
  QString::append((QString *)&local_a0,&param_3);
  local_8._0_1_ = 7;
  QString::QString((QString *)&local_a4,(QString *)&local_a0);
  local_a8 = 0x60;
  QString::append((QString *)&local_a4,pQVar3);
  local_ac = shared_null_exref;
  local_8._0_1_ = 8;
  uVar12 = 0xffffffff;
  uVar11 = 2;
  FUN_00436b30(&local_a4);
  QDir::entryList(local_78,&local_74,&local_ac,uVar11,uVar12);
  FUN_00434980();
  QString::~QString((QString *)&local_a4);
  local_9c = 0;
  QString::~QString((QString *)&local_a0);
  QString::~QString(local_bc);
  local_8._0_1_ = 0xe;
  QString::~QString((QString *)&local_b8);
  local_88 = 0;
  pQStack_84 = (QString *)0x0;
  pQStack_80 = (QString *)0x0;
  uStack_7c = 0;
  FUN_00433ec0(&local_88,&local_74);
  if (uStack_7c != 0) {
    do {
      if (pQStack_84 == pQStack_80) break;
      QString::QString(local_6c,pQStack_84);
      local_8._0_1_ = 0x10;
      if (uStack_7c != 0) {
        pQVar3 = local_6c;
        QDir::absoluteFilePath(local_78,local_70);
        local_8._0_1_ = 0x11;
        QPixmap::QPixmap(local_98);
        local_8._0_1_ = 0x12;
        bVar2 = QPixmap::load(local_98,local_70,0,0,pQVar3);
        if (bVar2) {
          if (((byte)DAT_0112dc40 & 1) != 0) {
            local_a0 = (wchar_t *)QString::toStdWString(local_70);
            local_8 = CONCAT31(local_8._1_3_,0x13);
            local_a8 = 1;
            pwVar5 = (wchar_t *)QString::toStdWString(&param_3);
            local_8 = 0x14;
            local_a8 = 3;
            pwVar6 = (wchar_t *)QString::toStdWString(&param_2);
            local_8._0_1_ = 0x15;
            local_8._1_3_ = 0;
            local_a8 = 7;
            pwVar7 = (wchar_t *)QString::toStdWString((QString *)(local_b0 + 2));
            local_9c = 0xf;
            if (7 < *(uint *)(local_a0 + 10)) {
              local_a0 = *(wchar_t **)local_a0;
            }
            if (7 < *(uint *)(pwVar5 + 10)) {
              pwVar5 = *(wchar_t **)pwVar5;
            }
            if (7 < *(uint *)(pwVar6 + 10)) {
              pwVar6 = *(wchar_t **)pwVar6;
            }
            if (7 < *(uint *)(pwVar7 + 10)) {
              pwVar7 = *(wchar_t **)pwVar7;
            }
            if (pwVar7 == (wchar_t *)0x0) {
              local_a4 = 10;
            }
            else {
              local_b0 = pwVar7 + 1;
              pwVar8 = pwVar7;
              do {
                wVar1 = *pwVar8;
                pwVar8 = pwVar8 + 1;
              } while (wVar1 != L'\0');
              local_a4 = ((int)pwVar8 - (int)local_b0 >> 1) * 2 + 2;
            }
            local_50 = 0;
            local_48 = 0;
            local_54 = L"NULL";
            if (pwVar7 != (wchar_t *)0x0) {
              local_54 = pwVar7;
            }
            local_4c = local_a4;
            if (pwVar6 == (wchar_t *)0x0) {
              local_3c = 10;
            }
            else {
              pwVar7 = pwVar6;
              do {
                wVar1 = *pwVar7;
                pwVar7 = pwVar7 + 1;
              } while (wVar1 != L'\0');
              local_3c = ((int)pwVar7 - (int)(pwVar6 + 1) >> 1) * 2 + 2;
            }
            local_40 = 0;
            local_44 = L"NULL";
            if (pwVar6 != (wchar_t *)0x0) {
              local_44 = pwVar6;
            }
            local_38 = 0;
            if (pwVar5 == (wchar_t *)0x0) {
              local_2c = 10;
            }
            else {
              pwVar6 = pwVar5;
              do {
                wVar1 = *pwVar6;
                pwVar6 = pwVar6 + 1;
              } while (wVar1 != L'\0');
              local_2c = ((int)pwVar6 - (int)(pwVar5 + 1) >> 1) * 2 + 2;
            }
            local_34 = L"NULL";
            if (pwVar5 != (wchar_t *)0x0) {
              local_34 = pwVar5;
            }
            local_30 = 0;
            local_28 = 0;
            if (local_a0 == (wchar_t *)0x0) {
              local_1c = 10;
            }
            else {
              pwVar5 = local_a0;
              do {
                wVar1 = *pwVar5;
                pwVar5 = pwVar5 + 1;
              } while (wVar1 != L'\0');
              local_1c = ((int)pwVar5 - (int)(local_a0 + 1) >> 1) * 2 + 2;
            }
            local_20 = 0;
            local_24 = L"NULL";
            if (local_a0 != (wchar_t *)0x0) {
              local_24 = local_a0;
            }
            local_18 = 0;
            FUN_0043ae20(&DAT_01112030,&DAT_005e4230,0,5,local_64);
          }
          if (((local_9c & 8) != 0) && (local_9c = local_9c & 0xfffffff7, 7 < local_c4)) {
            uVar10 = local_c4 * 2 + 2;
            iVar9 = local_d8;
            if (0xfff < uVar10) {
              iVar9 = *(int *)(local_d8 + -4);
              uVar10 = local_c4 * 2 + 0x25;
              if (0x1f < (local_d8 - iVar9) - 4U) goto LAB_0049d1a1;
            }
            FUN_005951ba(iVar9,uVar10);
          }
          local_8._0_1_ = 0x14;
          local_8._1_3_ = 0;
          if (((local_9c & 4) != 0) && (local_9c = local_9c & 0xfffffffb, 7 < local_dc)) {
            uVar10 = local_dc * 2 + 2;
            iVar9 = local_f0;
            if (0xfff < uVar10) {
              iVar9 = *(int *)(local_f0 + -4);
              uVar10 = local_dc * 2 + 0x25;
              if (0x1f < (local_f0 - iVar9) - 4U) goto LAB_0049d1a1;
            }
            FUN_005951ba(iVar9,uVar10);
          }
          local_8._0_1_ = 0x13;
          local_8._1_3_ = 0;
          if (((local_9c & 2) != 0) && (local_9c = local_9c & 0xfffffffd, 7 < local_f4)) {
            uVar10 = local_f4 * 2 + 2;
            iVar9 = local_108;
            if (0xfff < uVar10) {
              iVar9 = *(int *)(local_108 + -4);
              uVar10 = local_f4 * 2 + 0x25;
              if (0x1f < (local_108 - iVar9) - 4U) goto LAB_0049d1a1;
            }
            FUN_005951ba(iVar9,uVar10);
          }
          local_8._0_1_ = 0x12;
          local_8._1_3_ = 0;
          if (((local_9c & 1) != 0) && (7 < local_10c)) {
            uVar10 = local_10c * 2 + 2;
            iVar9 = local_120;
            if (0xfff < uVar10) {
              iVar9 = *(int *)(local_120 + -4);
              uVar10 = local_10c * 2 + 0x25;
              if (0x1f < (local_120 - iVar9) - 4U) {
LAB_0049d1a1:
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
            }
            FUN_005951ba(iVar9,uVar10);
          }
          QPixmap::QPixmap(local_b4,local_98);
          QPixmap::~QPixmap(local_98);
          QString::~QString(local_70);
          QString::~QString(local_6c);
          FUN_00434980();
          goto LAB_0049cd9c;
        }
        QPixmap::~QPixmap(local_98);
        QString::~QString(local_70);
        uStack_7c = 0;
      }
      QString::~QString(local_6c);
      pQStack_84 = pQStack_84 + 4;
      uStack_7c = uStack_7c ^ 1;
    } while (uStack_7c != 0);
  }
  local_8._0_1_ = 0xe;
  FUN_00434980();
  QPixmap::QPixmap(local_b4);
LAB_0049cd9c:
  FUN_00434980();
  QDir::~QDir(local_78);
  QFileInfo::~QFileInfo(local_68);
  QString::~QString(&param_2);
  QString::~QString(&param_3);
  ExceptionList = local_10;
  return local_b4;
}

