// rea decompile_all
// name: FUN_004a2a60
// address: 0x4a2a60
// body: available
// range: 0x4a2a60-0x4a3525 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004a2a60(uint *param_1,QString *param_2,QString *param_3,undefined1 param_4)

{
  bool bVar1;
  QString *pQVar2;
  QString *pQVar3;
  QString *pQVar4;
  QString local_c0 [4];
  QString local_bc [4];
  QString local_b8 [4];
  QString local_b4 [4];
  QString local_b0 [4];
  QString local_ac [4];
  QString local_a8 [4];
  QString local_a4 [4];
  QString local_a0 [4];
  QString *local_9c;
  QString local_98 [4];
  QString local_94 [4];
  QString local_90 [4];
  QString local_8c [4];
  QString *local_88;
  QString local_84 [4];
  QString *local_80;
  QString *local_7c;
  QString *local_78;
  QString *local_74;
  QString *local_70;
  QString local_6c [4];
  QString local_68 [4];
  QIcon local_64 [4];
  QString local_60 [4];
  QString local_5c [4];
  QIcon local_58 [4];
  QString local_54 [4];
  QString local_50 [4];
  QIcon local_4c [4];
  QString local_48 [4];
  QString local_44 [4];
  QIcon local_40 [4];
  QString local_3c [4];
  QString local_38 [4];
  QIcon local_34 [4];
  QString local_30 [4];
  QString local_2c [4];
  QIcon local_28 [4];
  QString local_24 [4];
  QString local_20 [4];
  QIcon local_1c [4];
  QString *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a691a;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_1c + 0x18);
  ExceptionList = &local_10;
  local_18 = (QString *)CONCAT31(local_18._1_3_,param_4);
  local_9c = param_2;
  local_80 = param_3;
  pQVar3 = param_2 + ((int)param_3 - (int)param_2 >> 3) * 4;
  FUN_004a2590(param_2,pQVar3);
  pQVar4 = local_9c;
  local_78 = pQVar3 + 4;
  if (local_9c < pQVar3) {
    while( true ) {
      pQVar2 = *(QString **)(pQVar3 + -4);
      local_88 = pQVar3 + -4;
      QString::QString((QString *)&local_74,*(QString **)pQVar3);
      local_8 = 0;
      local_18 = (QString *)QString::toLower((QString *)&local_74);
      QString::QString((QString *)&local_70,pQVar2);
      local_8 = CONCAT31(local_8._1_3_,2);
      pQVar2 = (QString *)QString::toLower((QString *)&local_70);
      bVar1 = operator<(pQVar2,local_18);
      QString::~QString(local_98);
      QString::~QString((QString *)&local_70);
      QString::~QString(local_94);
      local_8 = 0xffffffff;
      QString::~QString((QString *)&local_74);
      if (bVar1) break;
      pQVar2 = *(QString **)pQVar3;
      QString::QString(local_84,*(QString **)local_88);
      local_8 = 3;
      local_18 = (QString *)QString::toLower(local_84);
      QString::QString((QString *)&local_7c,pQVar2);
      local_8 = CONCAT31(local_8._1_3_,5);
      pQVar2 = (QString *)QString::toLower((QString *)&local_7c);
      bVar1 = operator<(pQVar2,local_18);
      QString::~QString(local_90);
      QString::~QString((QString *)&local_7c);
      QString::~QString(local_8c);
      local_8 = 0xffffffff;
      QString::~QString(local_84);
      if ((bVar1) || (pQVar3 = local_88, local_88 <= pQVar4)) break;
    }
  }
  pQVar4 = local_78;
  if (local_78 < local_80) {
    while( true ) {
      pQVar2 = *(QString **)pQVar4;
      QString::QString(local_84,*(QString **)pQVar3);
      local_8 = 6;
      local_18 = (QString *)QString::toLower(local_84);
      QString::QString((QString *)&local_88,pQVar2);
      local_8 = CONCAT31(local_8._1_3_,8);
      pQVar2 = (QString *)QString::toLower((QString *)&local_88);
      bVar1 = operator<(pQVar2,local_18);
      QString::~QString(local_98);
      QString::~QString((QString *)&local_88);
      QString::~QString(local_94);
      local_8 = 0xffffffff;
      QString::~QString(local_84);
      if (bVar1) break;
      pQVar2 = *(QString **)pQVar3;
      QString::QString((QString *)&local_74,*(QString **)pQVar4);
      local_8 = 9;
      local_18 = (QString *)QString::toLower((QString *)&local_74);
      QString::QString((QString *)&local_70,pQVar2);
      local_8 = CONCAT31(local_8._1_3_,0xb);
      pQVar2 = (QString *)QString::toLower((QString *)&local_70);
      bVar1 = operator<(pQVar2,local_18);
      QString::~QString(local_90);
      QString::~QString((QString *)&local_70);
      QString::~QString(local_8c);
      local_8 = 0xffffffff;
      QString::~QString((QString *)&local_74);
      if ((bVar1) || (pQVar4 = pQVar4 + 4, local_80 <= pQVar4)) break;
    }
    local_78 = pQVar4;
  }
  pQVar4 = local_78;
  local_7c = pQVar3;
  do {
    if (pQVar4 < local_80) {
      do {
        pQVar2 = *(QString **)pQVar3;
        QString::QString(local_84,*(QString **)pQVar4);
        local_8 = 0xc;
        local_70 = (QString *)QString::toLower(local_84);
        QString::QString((QString *)&local_88,pQVar2);
        local_8 = CONCAT31(local_8._1_3_,0xe);
        pQVar2 = (QString *)QString::toLower((QString *)&local_88);
        bVar1 = operator<(pQVar2,local_70);
        QString::~QString(local_a4);
        QString::~QString((QString *)&local_88);
        QString::~QString(local_a8);
        local_8 = 0xffffffff;
        QString::~QString(local_84);
        if (!bVar1) {
          pQVar2 = *(QString **)pQVar4;
          QString::QString(local_8c,*(QString **)pQVar3);
          local_8 = 0xf;
          local_70 = (QString *)QString::toLower(local_8c);
          QString::QString(local_a0,pQVar2);
          local_8 = CONCAT31(local_8._1_3_,0x11);
          pQVar2 = (QString *)QString::toLower(local_a0);
          bVar1 = operator<(pQVar2,local_70);
          QString::~QString(local_ac);
          QString::~QString(local_a0);
          QString::~QString(local_b0);
          local_8 = 0xffffffff;
          QString::~QString(local_8c);
          if (bVar1) break;
          if (local_78 == pQVar4) {
            local_78 = local_78 + 4;
          }
          else {
            local_74 = *(QString **)pQVar4;
            pQVar2 = *(QString **)local_78;
            QString::QString(local_24,pQVar2);
            QString::QString(local_20,pQVar2 + 4);
            QIcon::QIcon(local_1c,(QIcon *)(pQVar2 + 8));
            QString::operator=(pQVar2,local_74);
            QString::operator=(pQVar2 + 4,local_74 + 4);
            QIcon::operator=((QIcon *)(pQVar2 + 8),(QIcon *)(local_74 + 8));
            pQVar2 = local_74;
            QString::operator=(local_74,local_24);
            QString::operator=(pQVar2 + 4,local_20);
            QIcon::operator=((QIcon *)(pQVar2 + 8),local_1c);
            QIcon::~QIcon(local_1c);
            QString::~QString(local_20);
            QString::~QString(local_24);
            local_78 = local_78 + 4;
          }
        }
        pQVar4 = pQVar4 + 4;
      } while (pQVar4 < local_80);
    }
    if (local_9c < local_7c) {
      local_74 = local_7c + -4;
      do {
        pQVar2 = *(QString **)local_74;
        QString::QString(local_94,*(QString **)pQVar3);
        local_8 = 0x12;
        local_70 = (QString *)QString::toLower(local_94);
        QString::QString(local_90,pQVar2);
        local_8 = CONCAT31(local_8._1_3_,0x14);
        pQVar2 = (QString *)QString::toLower(local_90);
        bVar1 = operator<(pQVar2,local_70);
        QString::~QString(local_b4);
        QString::~QString(local_90);
        QString::~QString(local_b8);
        local_8 = 0xffffffff;
        QString::~QString(local_94);
        if (!bVar1) {
          pQVar2 = *(QString **)pQVar3;
          QString::QString((QString *)&local_18,*(QString **)local_74);
          local_8 = 0x15;
          local_70 = (QString *)QString::toLower((QString *)&local_18);
          QString::QString(local_98,pQVar2);
          local_8 = CONCAT31(local_8._1_3_,0x17);
          pQVar2 = (QString *)QString::toLower(local_98);
          bVar1 = operator<(pQVar2,local_70);
          QString::~QString(local_bc);
          QString::~QString(local_98);
          QString::~QString(local_c0);
          local_8 = 0xffffffff;
          QString::~QString((QString *)&local_18);
          if (bVar1) break;
          pQVar3 = pQVar3 + -4;
          if (pQVar3 != local_74) {
            pQVar2 = *(QString **)pQVar3;
            local_70 = *(QString **)local_74;
            QString::QString(local_30,pQVar2);
            QString::QString(local_2c,pQVar2 + 4);
            QIcon::QIcon(local_28,(QIcon *)(pQVar2 + 8));
            QString::operator=(pQVar2,local_70);
            QString::operator=(pQVar2 + 4,local_70 + 4);
            QIcon::operator=((QIcon *)(pQVar2 + 8),(QIcon *)(local_70 + 8));
            pQVar2 = local_70;
            QString::operator=(local_70,local_30);
            QString::operator=(pQVar2 + 4,local_2c);
            QIcon::operator=((QIcon *)(pQVar2 + 8),local_28);
            QIcon::~QIcon(local_28);
            QString::~QString(local_2c);
            QString::~QString(local_30);
          }
        }
        local_74 = local_74 + -4;
        local_7c = local_7c + -4;
      } while (param_2 < local_7c);
    }
    if (local_7c == param_2) {
      if (pQVar4 == param_3) {
        *param_1 = (uint)pQVar3;
        param_1[1] = (uint)local_78;
        ExceptionList = local_10;
        return;
      }
      if (local_78 != pQVar4) {
        pQVar2 = *(QString **)pQVar3;
        local_70 = *(QString **)local_78;
        QString::QString(local_3c,pQVar2);
        QString::QString(local_38,pQVar2 + 4);
        QIcon::QIcon(local_34,(QIcon *)(pQVar2 + 8));
        QString::operator=(pQVar2,local_70);
        QString::operator=(pQVar2 + 4,local_70 + 4);
        QIcon::operator=((QIcon *)(pQVar2 + 8),(QIcon *)(local_70 + 8));
        pQVar2 = local_70;
        QString::operator=(local_70,local_3c);
        QString::operator=(pQVar2 + 4,local_38);
        QIcon::operator=((QIcon *)(pQVar2 + 8),local_34);
        QIcon::~QIcon(local_34);
        QString::~QString(local_38);
        QString::~QString(local_3c);
      }
      pQVar2 = *(QString **)pQVar3;
      local_78 = local_78 + 4;
      local_70 = *(QString **)pQVar4;
      QString::QString(local_48,pQVar2);
      QString::QString(local_44,pQVar2 + 4);
      QIcon::QIcon(local_40,(QIcon *)(pQVar2 + 8));
      QString::operator=(pQVar2,local_70);
      QString::operator=(pQVar2 + 4,local_70 + 4);
      QIcon::operator=((QIcon *)(pQVar2 + 8),(QIcon *)(local_70 + 8));
      pQVar2 = local_70;
      QString::operator=(local_70,local_48);
      QString::operator=(pQVar2 + 4,local_44);
      QIcon::operator=((QIcon *)(pQVar2 + 8),local_40);
      QIcon::~QIcon(local_40);
      QString::~QString(local_44);
      QString::~QString(local_48);
      pQVar3 = pQVar3 + 4;
      pQVar4 = pQVar4 + 4;
    }
    else {
      local_7c = local_7c + -4;
      if (pQVar4 == param_3) {
        pQVar3 = pQVar3 + -4;
        if (local_7c != pQVar3) {
          local_70 = *(QString **)pQVar3;
          pQVar2 = *(QString **)local_7c;
          QString::QString(local_54,pQVar2);
          QString::QString(local_50,pQVar2 + 4);
          QIcon::QIcon(local_4c,(QIcon *)(pQVar2 + 8));
          QString::operator=(pQVar2,local_70);
          QString::operator=(pQVar2 + 4,local_70 + 4);
          QIcon::operator=((QIcon *)(pQVar2 + 8),(QIcon *)(local_70 + 8));
          pQVar2 = local_70;
          QString::operator=(local_70,local_54);
          QString::operator=(pQVar2 + 4,local_50);
          QIcon::operator=((QIcon *)(pQVar2 + 8),local_4c);
          QIcon::~QIcon(local_4c);
          QString::~QString(local_50);
          QString::~QString(local_54);
        }
        pQVar2 = *(QString **)pQVar3;
        local_78 = local_78 + -4;
        local_70 = *(QString **)local_78;
        QString::QString(local_60,pQVar2);
        QString::QString(local_5c,pQVar2 + 4);
        QIcon::QIcon(local_58,(QIcon *)(pQVar2 + 8));
        QString::operator=(pQVar2,local_70);
        QString::operator=(pQVar2 + 4,local_70 + 4);
        QIcon::operator=((QIcon *)(pQVar2 + 8),(QIcon *)(local_70 + 8));
        pQVar2 = local_70;
        QString::operator=(local_70,local_60);
        QString::operator=(pQVar2 + 4,local_5c);
        QIcon::operator=((QIcon *)(pQVar2 + 8),local_58);
        QIcon::~QIcon(local_58);
        QString::~QString(local_5c);
        QString::~QString(local_60);
      }
      else {
        pQVar2 = *(QString **)pQVar4;
        local_70 = *(QString **)local_7c;
        QString::QString(local_6c,pQVar2);
        QString::QString(local_68,pQVar2 + 4);
        QIcon::QIcon(local_64,(QIcon *)(pQVar2 + 8));
        QString::operator=(pQVar2,local_70);
        QString::operator=(pQVar2 + 4,local_70 + 4);
        QIcon::operator=((QIcon *)(pQVar2 + 8),(QIcon *)(local_70 + 8));
        pQVar2 = local_70;
        QString::operator=(local_70,local_6c);
        QString::operator=(pQVar2 + 4,local_68);
        QIcon::operator=((QIcon *)(pQVar2 + 8),local_64);
        QIcon::~QIcon(local_64);
        QString::~QString(local_68);
        QString::~QString(local_6c);
        pQVar4 = pQVar4 + 4;
      }
    }
  } while( true );
}

