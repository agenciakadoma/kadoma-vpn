// rea decompile_all
// name: FUN_0049dec0
// address: 0x49dec0
// body: available
// range: 0x49dec0-0x49e9fc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x49e96c to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QIcon * FUN_0049dec0(QIcon *param_1)

{
  wchar_t wVar1;
  bool bVar2;
  char cVar3;
  QDir *pQVar4;
  QString *pQVar5;
  undefined2 *puVar6;
  wchar_t *pwVar7;
  wchar_t *pwVar8;
  wchar_t *pwVar9;
  undefined4 uVar10;
  QXmlStreamAttributes *this;
  QStringRef *pQVar11;
  int iVar12;
  QIcon *pQVar13;
  int in_ECX;
  wchar_t *pwVar14;
  uint uVar15;
  uint uVar16;
  code *pcVar17;
  QString aQStack_14e [2];
  QStringRef local_138 [12];
  QString local_12c [12];
  int local_120;
  uint local_10c;
  uint local_108;
  undefined4 local_f8;
  uint local_f4;
  QIcon *local_f0;
  QIcon *local_ec;
  int local_e8;
  QTypedArrayData<unsigned_short> *local_e4;
  wchar_t *local_e0;
  QString local_dc [4];
  uint local_d8;
  undefined4 local_d4;
  uint local_d0;
  uint local_cc;
  QFile local_c8 [8];
  uint local_c0;
  QString local_bc [4];
  QIcon local_b8 [4];
  QFileInfo local_b4 [4];
  QString local_b0 [4];
  int local_ac;
  QXmlStreamReader local_a8 [4];
  undefined1 local_a4 [16];
  wchar_t *local_94;
  undefined4 local_90;
  int local_8c;
  undefined4 local_88;
  wchar_t *local_84;
  undefined4 local_80;
  int local_7c;
  undefined4 local_78;
  wchar_t *local_74;
  undefined4 local_70;
  int local_6c;
  undefined4 local_68;
  wchar_t *local_64;
  undefined4 local_60;
  int local_5c;
  undefined4 local_58;
  wchar_t *local_54;
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  undefined1 local_44 [16];
  wchar_t *local_34;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  wchar_t *local_24;
  undefined4 local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a6031;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_44 + 0x40);
  ExceptionList = &local_10;
  local_f0 = param_1;
  local_ec = param_1;
  local_d0 = 0;
  local_e8 = in_ECX;
  QFileInfo::QFileInfo(local_b4,(QString *)(in_ECX + 4));
  local_8 = 0;
  pQVar4 = (QDir *)QFileInfo::dir(local_b4);
  local_8._0_1_ = 1;
  pQVar5 = (QString *)QDir::path(pQVar4);
  local_8._0_1_ = 2;
  puVar6 = (undefined2 *)QDir::separator();
  local_e4 = (QTypedArrayData<unsigned_short> *)CONCAT22(local_e4._2_2_,*puVar6);
  local_8._0_1_ = 3;
  QString::QString((QString *)&local_ac,pQVar5);
  local_d0 = 0x800;
  QString::operator+=((QString *)&local_ac);
  local_8._0_1_ = 4;
  QString::QString((QString *)&local_d8,(QString *)&local_ac);
  local_d0 = 0x1800;
  pQVar5 = (QString *)QString::fromUtf8((char *)&local_e4,0x5e4368);
  local_8._0_1_ = 5;
  QString::append((QString *)&local_d8,pQVar5);
  local_8._0_1_ = 4;
  QString::~QString((QString *)&local_e4);
  QDir::cleanPath(local_b0);
  QString::~QString((QString *)&local_d8);
  uVar16 = 0;
  QString::~QString((QString *)&local_ac);
  QString::~QString(local_dc);
  local_8._0_1_ = 10;
  QDir::~QDir((QDir *)&local_e0);
  bVar2 = QFileInfo::exists(local_b0);
  if (bVar2) {
    QFile::QFile(local_c8,local_b0);
    local_8._0_1_ = 0xc;
    bVar2 = QFile::open(local_c8);
    if (bVar2) {
      pQVar4 = (QDir *)QFileInfo::dir(local_b4);
      local_8._0_1_ = 0x10;
      uVar10 = QDir::path(pQVar4);
      local_8._0_1_ = 0x11;
      puVar6 = (undefined2 *)QDir::separator();
      FUN_0049c0f0(local_bc,uVar10,*puVar6);
      QString::~QString((QString *)&local_e0);
      QDir::~QDir((QDir *)local_dc);
      local_d8 = local_d8 & 0xffffff00;
      QIcon::QIcon(local_b8);
      local_8._0_1_ = 0x15;
      QXmlStreamReader::QXmlStreamReader(local_a8,(QIODevice *)local_c8);
      pcVar17 = atEnd_exref;
      local_8._0_1_ = 0x16;
      bVar2 = QXmlStreamReader::atEnd(local_a8);
      if (!bVar2) {
        do {
          bVar2 = QXmlStreamReader::hasError(local_a8);
          if (bVar2) break;
          QXmlStreamReader::readNext(local_a8);
          local_e4 = QString::fromAscii_helper("Executable",10);
          local_8._0_1_ = 0x17;
          this = (QXmlStreamAttributes *)QXmlStreamReader::attributes(local_a8);
          local_8._0_1_ = 0x18;
          pQVar11 = (QStringRef *)QXmlStreamAttributes::value(this,local_12c);
          local_8._0_1_ = 0x19;
          QStringRef::toString(pQVar11);
          QStringRef::~QStringRef((QStringRef *)local_12c);
          QXmlStreamAttributes::~QXmlStreamAttributes((QXmlStreamAttributes *)&local_e0);
          local_8._0_1_ = 0x1d;
          QString::~QString((QString *)&local_e4);
          bVar2 = QXmlStreamReader::isStartElement(local_a8);
          if ((bVar2) && (*(int *)(local_ac + 4) != 0)) {
            pQVar5 = (QString *)QFileInfo::fileName(local_b4);
            iVar12 = QString::compare((QString *)&local_ac,pQVar5,0);
            QString::~QString(local_dc);
            local_d8 = local_d8 & 0xff;
            if (iVar12 == 0) {
              local_d8 = 1;
            }
          }
          bVar2 = QXmlStreamReader::isStartElement(local_a8);
          if (bVar2) {
            pQVar11 = (QStringRef *)QXmlStreamReader::name(local_a8);
            uVar16 = uVar16 | 0x80;
            bVar2 = operator==((QString *)&DAT_0112deb4,pQVar11);
            local_d4 = (wchar_t *)CONCAT13(1,(undefined3)local_d4);
            if (!bVar2) goto LAB_0049e5a1;
          }
          else {
LAB_0049e5a1:
            local_d4 = (wchar_t *)((uint)local_d4 & 0xffffff);
          }
          if ((char)uVar16 < '\0') {
            uVar16 = uVar16 & 0xffffff7f;
            QStringRef::~QStringRef(local_138);
          }
          if (local_d4._3_1_ != '\0') {
            QString::QString(aQStack_14e + -10,local_bc);
            iVar12 = local_e8;
            pQVar13 = (QIcon *)FUN_0049d200(&local_f0,local_a8);
            QIcon::operator=(local_b8,pQVar13);
            QIcon::~QIcon((QIcon *)&local_f0);
            if (((byte)DAT_0112dc40 & 1) != 0) {
              local_d4 = (wchar_t *)QString::toStdWString((QString *)&local_ac);
              local_8 = CONCAT31(local_8._1_3_,0x1e);
              local_d0 = uVar16 | 0x100;
              pwVar7 = (wchar_t *)QString::toStdWString(local_b0);
              local_8 = 0x1f;
              local_d0 = uVar16 | 0x300;
              pwVar8 = (wchar_t *)QString::toStdWString((QString *)(iVar12 + 4));
              uVar16 = uVar16 | 0x700;
              local_8 = 0x20;
              if (7 < *(uint *)(local_d4 + 10)) {
                local_d4 = *(wchar_t **)local_d4;
              }
              if (7 < *(uint *)(pwVar7 + 10)) {
                pwVar7 = *(wchar_t **)pwVar7;
              }
              if (7 < *(uint *)(pwVar8 + 10)) {
                pwVar8 = *(wchar_t **)pwVar8;
              }
              local_c0 = local_d8 & 0xff;
              local_d0 = uVar16;
              bVar2 = QIcon::isNull(local_b8);
              local_cc = (uint)!bVar2;
              if (pwVar8 == (wchar_t *)0x0) {
                local_8c = 10;
              }
              else {
                pwVar9 = pwVar8;
                do {
                  wVar1 = *pwVar9;
                  pwVar9 = pwVar9 + 1;
                } while (wVar1 != L'\0');
                local_8c = ((int)pwVar9 - (int)(pwVar8 + 1) >> 1) * 2 + 2;
              }
              local_90 = 0;
              local_94 = L"NULL";
              if (pwVar8 != (wchar_t *)0x0) {
                local_94 = pwVar8;
              }
              local_88 = 0;
              if (pwVar7 == (wchar_t *)0x0) {
                local_7c = 10;
              }
              else {
                pwVar8 = pwVar7;
                do {
                  wVar1 = *pwVar8;
                  pwVar8 = pwVar8 + 1;
                } while (wVar1 != L'\0');
                local_7c = ((int)pwVar8 - (int)(pwVar7 + 1) >> 1) * 2 + 2;
              }
              local_80 = 0;
              local_84 = L"NULL";
              if (pwVar7 != (wchar_t *)0x0) {
                local_84 = pwVar7;
              }
              local_74 = (wchar_t *)&local_cc;
              local_64 = (wchar_t *)&local_c0;
              local_78 = 0;
              local_70 = 0;
              local_6c = 4;
              local_68 = 0;
              local_60 = 0;
              local_5c = 4;
              local_58 = 0;
              if (local_d4 == (wchar_t *)0x0) {
                local_4c = 10;
              }
              else {
                pwVar7 = local_d4;
                do {
                  wVar1 = *pwVar7;
                  pwVar7 = pwVar7 + 1;
                } while (wVar1 != L'\0');
                local_4c = ((int)pwVar7 - (int)(local_d4 + 1) >> 1) * 2 + 2;
              }
              local_50 = 0;
              local_54 = L"NULL";
              if (local_d4 != (wchar_t *)0x0) {
                local_54 = local_d4;
              }
              local_48 = 0;
              FUN_0043ae20(&DAT_01112030,&DAT_005e4220,0,6,local_a4);
              pcVar17 = atEnd_exref;
            }
            local_8._0_1_ = 0x1f;
            local_8._1_3_ = 0;
            if ((uVar16 & 0x400) != 0) {
              uVar16 = uVar16 & 0xfffffbff;
              if (7 < local_18) {
                uVar15 = local_2c;
                if ((0xfff < local_18 * 2 + 2) &&
                   (uVar15 = *(uint *)(local_2c - 4), 0x1f < (local_2c - uVar15) - 4))
                goto LAB_0049e96c;
                FUN_005951ba(uVar15);
              }
              local_1c = 0;
              local_18 = 7;
              local_2c = local_2c & 0xffff0000;
            }
            local_8._0_1_ = 0x1e;
            local_8._1_3_ = 0;
            if ((uVar16 & 0x200) != 0) {
              uVar16 = uVar16 & 0xfffffdff;
              if (7 < local_f4) {
                uVar15 = local_108;
                if ((0xfff < local_f4 * 2 + 2) &&
                   (uVar15 = *(uint *)(local_108 - 4), 0x1f < (local_108 - uVar15) - 4))
                goto LAB_0049e96c;
                FUN_005951ba(uVar15);
              }
              local_f8 = 0;
              local_f4 = 7;
              local_108 = local_108 & 0xffff0000;
            }
            local_8._0_1_ = 0x1d;
            local_8._1_3_ = 0;
            if (((uVar16 & 0x100) != 0) && (uVar16 = uVar16 & 0xfffffeff, 7 < local_10c)) {
              iVar12 = local_120;
              if ((0xfff < local_10c * 2 + 2) &&
                 (iVar12 = *(int *)(local_120 + -4), 0x1f < (local_120 - iVar12) - 4U)) {
LAB_0049e96c:
                local_8._1_3_ = 0;
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              FUN_005951ba(iVar12);
            }
            if (local_d8._0_1_ != (QString)0x0) {
              QString::~QString((QString *)&local_ac);
              break;
            }
          }
          local_8._0_1_ = 0x16;
          QString::~QString((QString *)&local_ac);
          cVar3 = (*pcVar17)();
        } while (cVar3 == '\0');
      }
      QIcon::QIcon(local_ec,local_b8);
      QXmlStreamReader::~QXmlStreamReader(local_a8);
      QIcon::~QIcon(local_b8);
      QString::~QString(local_bc);
    }
    else {
      if (((byte)DAT_0112dc40 & 1) != 0) {
        pQVar5 = (QString *)QIODevice::errorString((QIODevice *)local_c8);
        local_8 = CONCAT31(local_8._1_3_,0xd);
        local_d0 = 8;
        pwVar7 = (wchar_t *)QString::toStdWString(pQVar5);
        local_8 = 0xe;
        local_d0 = 0x18;
        pwVar8 = (wchar_t *)QString::toStdWString(local_b0);
        local_8._0_1_ = 0xf;
        local_8._1_3_ = 0;
        local_d0 = 0x38;
        pwVar9 = (wchar_t *)QString::toStdWString((QString *)(local_e8 + 4));
        uVar16 = 0x78;
        if (7 < *(uint *)(pwVar7 + 10)) {
          pwVar7 = *(wchar_t **)pwVar7;
        }
        if (7 < *(uint *)(pwVar8 + 10)) {
          pwVar8 = *(wchar_t **)pwVar8;
        }
        if (7 < *(uint *)(pwVar9 + 10)) {
          pwVar9 = *(wchar_t **)pwVar9;
        }
        if (pwVar9 == (wchar_t *)0x0) {
          local_6c = 10;
        }
        else {
          local_e0 = pwVar9 + 1;
          pwVar14 = pwVar9;
          do {
            wVar1 = *pwVar14;
            pwVar14 = pwVar14 + 1;
          } while (wVar1 != L'\0');
          local_6c = ((int)pwVar14 - (int)local_e0 >> 1) * 2 + 2;
        }
        local_70 = 0;
        local_74 = L"NULL";
        if (pwVar9 != (wchar_t *)0x0) {
          local_74 = pwVar9;
        }
        local_68 = 0;
        if (pwVar8 == (wchar_t *)0x0) {
          local_5c = 10;
        }
        else {
          pwVar9 = pwVar8;
          do {
            wVar1 = *pwVar9;
            pwVar9 = pwVar9 + 1;
          } while (wVar1 != L'\0');
          local_5c = ((int)pwVar9 - (int)(pwVar8 + 1) >> 1) * 2 + 2;
        }
        local_60 = 0;
        local_64 = L"NULL";
        if (pwVar8 != (wchar_t *)0x0) {
          local_64 = pwVar8;
        }
        local_58 = 0;
        if (pwVar7 == (wchar_t *)0x0) {
          local_4c = 10;
        }
        else {
          pwVar8 = pwVar7;
          do {
            wVar1 = *pwVar8;
            pwVar8 = pwVar8 + 1;
          } while (wVar1 != L'\0');
          local_4c = ((int)pwVar8 - (int)(pwVar7 + 1) >> 1) * 2 + 2;
        }
        local_50 = 0;
        local_54 = L"NULL";
        if (pwVar7 != (wchar_t *)0x0) {
          local_54 = pwVar7;
        }
        local_48 = 0;
        FUN_0043ae20(&DAT_01112030,&DAT_005e4210,0,4,&local_84);
      }
      if ((uVar16 & 0x40) != 0) {
        uVar16 = uVar16 & 0xffffffbf;
        FUN_0043bd90();
      }
      if ((uVar16 & 0x20) != 0) {
        uVar16 = uVar16 & 0xffffffdf;
        FUN_0043bd90();
      }
      if ((uVar16 & 0x10) != 0) {
        uVar16 = uVar16 & 0xffffffef;
        FUN_0043bd90();
      }
      if ((uVar16 & 8) != 0) {
        QString::~QString(local_dc);
      }
      QIcon::QIcon(local_ec);
    }
    QFile::~QFile(local_c8);
  }
  else {
    if (((byte)DAT_0112dc40 & 1) != 0) {
      pwVar7 = (wchar_t *)QString::toStdWString(local_b0);
      local_8._0_1_ = 0xb;
      local_d0 = 1;
      pwVar8 = (wchar_t *)QString::toStdWString((QString *)(local_e8 + 4));
      uVar16 = 3;
      if (7 < *(uint *)(pwVar7 + 10)) {
        pwVar7 = *(wchar_t **)pwVar7;
      }
      if (7 < *(uint *)(pwVar8 + 10)) {
        pwVar8 = *(wchar_t **)pwVar8;
      }
      if (pwVar8 == (wchar_t *)0x0) {
        local_2c = 10;
      }
      else {
        pwVar9 = pwVar8;
        do {
          wVar1 = *pwVar9;
          pwVar9 = pwVar9 + 1;
        } while (wVar1 != L'\0');
        local_2c = ((int)pwVar9 - (int)(pwVar8 + 1) >> 1) * 2 + 2;
      }
      local_30 = 0;
      local_28 = 0;
      local_34 = L"NULL";
      if (pwVar8 != (wchar_t *)0x0) {
        local_34 = pwVar8;
      }
      if (pwVar7 == (wchar_t *)0x0) {
        local_1c = 10;
      }
      else {
        pwVar8 = pwVar7;
        do {
          wVar1 = *pwVar8;
          pwVar8 = pwVar8 + 1;
        } while (wVar1 != L'\0');
        local_1c = ((int)pwVar8 - (int)(pwVar7 + 1) >> 1) * 2 + 2;
      }
      local_20 = 0;
      local_24 = L"NULL";
      if (pwVar7 != (wchar_t *)0x0) {
        local_24 = pwVar7;
      }
      local_18 = 0;
      FUN_0043ae20(&DAT_01112030,&DAT_005e4200,0,3,local_44);
    }
    if ((uVar16 & 2) != 0) {
      uVar16 = uVar16 & 0xfffffffd;
      FUN_0043bd90();
    }
    if ((uVar16 & 1) != 0) {
      FUN_0043bd90();
    }
    QIcon::QIcon(local_ec);
  }
  QString::~QString(local_b0);
  QFileInfo::~QFileInfo(local_b4);
  ExceptionList = local_10;
  return local_ec;
}

