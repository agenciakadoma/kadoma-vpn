// rea decompile_all
// name: FUN_004a2680
// address: 0x4a2680
// body: available
// range: 0x4a2680-0x4a29ac inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_004a2680(undefined4 *param_1,QString *param_2,QString *param_3)

{
  bool bVar1;
  QString *pQVar2;
  QString *pQVar3;
  QString *pQVar4;
  QString *pQVar5;
  QString local_48 [4];
  QString local_44 [4];
  QString local_40 [4];
  QString local_3c [4];
  QString local_38 [4];
  QString local_34 [4];
  QString *local_30;
  QString local_2c [4];
  QString local_28 [4];
  QString *local_24;
  QString local_20 [4];
  QString local_1c [4];
  QIcon local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a67e3;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  if ((param_2 == param_3) || (local_30 = param_2 + 4, local_30 == param_3)) {
    *param_1 = param_3;
  }
  else {
    do {
      pQVar4 = local_30;
      pQVar2 = *(QString **)local_30;
      local_24 = local_30;
      QString::QString(local_20,pQVar2);
      QString::QString(local_1c,pQVar2 + 4);
      QIcon::QIcon(local_18,(QIcon *)(pQVar2 + 8));
      local_8 = 0;
      QString::QString(local_40,*(QString **)param_2);
      local_8._0_1_ = 1;
      pQVar2 = (QString *)QString::toLower(local_40);
      QString::QString(local_3c,local_20);
      local_8._0_1_ = 3;
      pQVar3 = (QString *)QString::toLower(local_3c);
      bVar1 = operator<(pQVar3,pQVar2);
      QString::~QString(local_44);
      QString::~QString(local_3c);
      QString::~QString(local_48);
      QString::~QString(local_40);
      if (bVar1) {
        pQVar2 = pQVar4 + 4;
        pQVar3 = local_30;
        while (param_2 != pQVar3) {
          local_24 = *(QString **)(pQVar2 + -4);
          pQVar2 = pQVar2 + -4;
          pQVar3 = *(QString **)(pQVar4 + -4);
          QString::operator=(local_24,pQVar3);
          QString::operator=(local_24 + 4,pQVar3 + 4);
          QIcon::operator=((QIcon *)(local_24 + 8),(QIcon *)(pQVar3 + 8));
          pQVar4 = pQVar4 + -4;
          pQVar3 = pQVar4;
        }
        pQVar2 = *(QString **)param_2;
        QString::operator=(pQVar2,local_20);
        QString::operator=(pQVar2 + 4,local_1c);
        QIcon::operator=((QIcon *)(pQVar2 + 8),local_18);
        pQVar4 = local_30;
      }
      else {
        QString::QString(local_2c,*(QString **)(pQVar4 + -4));
        local_8._0_1_ = 4;
        pQVar2 = (QString *)QString::toLower(local_2c);
        QString::QString(local_28,local_20);
        local_8 = CONCAT31(local_8._1_3_,6);
        pQVar3 = (QString *)QString::toLower(local_28);
        bVar1 = operator<(pQVar3,pQVar2);
        QString::~QString(local_34);
        QString::~QString(local_28);
        QString::~QString(local_38);
        QString::~QString(local_2c);
        if (bVar1) {
          pQVar2 = local_24;
          do {
            pQVar5 = pQVar4 + -4;
            pQVar3 = *(QString **)pQVar5;
            pQVar2 = *(QString **)pQVar2;
            QString::operator=(pQVar2,pQVar3);
            QString::operator=(pQVar2 + 4,pQVar3 + 4);
            QIcon::operator=((QIcon *)(pQVar2 + 8),(QIcon *)(pQVar3 + 8));
            QString::QString(local_2c,*(QString **)(pQVar4 + -8));
            local_8._0_1_ = 4;
            pQVar2 = (QString *)QString::toLower(local_2c);
            QString::QString(local_28,local_20);
            local_8 = CONCAT31(local_8._1_3_,6);
            pQVar4 = (QString *)QString::toLower(local_28);
            bVar1 = operator<(pQVar4,pQVar2);
            QString::~QString(local_34);
            QString::~QString(local_28);
            QString::~QString(local_38);
            QString::~QString(local_2c);
            pQVar2 = pQVar5;
            pQVar4 = pQVar5;
          } while (bVar1);
          pQVar4 = local_30;
          local_24 = pQVar5;
        }
        pQVar2 = *(QString **)local_24;
        QString::operator=(pQVar2,local_20);
        QString::operator=(pQVar2 + 4,local_1c);
        QIcon::operator=((QIcon *)(pQVar2 + 8),local_18);
      }
      local_8 = 0xffffffff;
      QIcon::~QIcon(local_18);
      QString::~QString(local_1c);
      QString::~QString(local_20);
      local_30 = pQVar4 + 4;
    } while (local_30 != param_3);
    *param_1 = param_3;
  }
  ExceptionList = local_10;
  return param_1;
}

