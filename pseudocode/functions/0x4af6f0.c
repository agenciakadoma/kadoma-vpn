// rea decompile_all
// name: FUN_004af6f0
// address: 0x4af6f0
// body: available
// range: 0x4af6f0-0x4afa89 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_004af6f0(void)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  QString *pQVar5;
  QAction *pQVar6;
  code *pcVar7;
  char *pcVar8;
  undefined4 *puVar9;
  char *pcVar10;
  undefined1 local_10c [64];
  undefined1 local_cc [28];
  undefined1 local_b0 [28];
  undefined1 local_94 [12];
  QVariant local_88 [16];
  undefined4 *local_78;
  QHostAddress *local_74;
  int local_70;
  QAction *local_6c;
  QString local_68 [4];
  QHostAddress local_64 [4];
  QHostAddress local_60 [4];
  QTypedArrayData<unsigned_short> *local_5c;
  int local_58;
  code *local_54;
  code *local_50;
  undefined1 local_4c [28];
  QMenu local_30 [24];
  QHostAddress local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a81b0;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_14 = uVar3;
  FUN_00566bb0(local_b0);
  iVar4 = FUN_0052e160(uVar3);
  FUN_0052e070();
  if (iVar4 == 0) {
    bVar2 = true;
  }
  else {
    QMenu::QMenu(local_30,(QWidget *)0x0);
    local_8 = 0;
    QCoreApplication::instance();
    bVar2 = QGuiApplication::isRightToLeft();
    QVariant::QVariant(local_88,bVar2);
    local_8._0_1_ = 1;
    QObject::setProperty((QObject *)local_30,"rtl",local_88);
    QVariant::~QVariant(local_88);
    FUN_00566bb0(local_4c);
    local_8._0_1_ = 2;
    pQVar5 = (QString *)FUN_004ec830(&local_5c);
    local_8._0_1_ = 3;
    pQVar6 = QMenu::addAction(local_30,pQVar5);
    QString::~QString((QString *)&local_5c);
    FUN_0052e000(local_4c);
    FUN_0052e000(local_b0);
    local_50 = triggered_exref;
    local_8 = CONCAT31(local_8._1_3_,5);
    pcVar7 = (code *)FUN_0059547c(0x24);
    local_54 = pcVar7;
    if (pcVar7 == (code *)0x0) {
      pcVar7 = (code *)0x0;
    }
    else {
      FUN_0052e000(local_cc);
      *(undefined4 *)pcVar7 = 1;
      *(code **)(pcVar7 + 4) = FUN_004b07b0;
      FUN_0052e000(local_94);
      FUN_0052e070();
    }
    QObject::connectImpl
              ((QObject *)&local_58,(void **)pQVar6,(QObject *)&local_50,(void **)pQVar6,
               (QSlotObjectBase *)0x0,(ConnectionType)pcVar7,(int *)0x1,(QMetaObject *)0x0);
    FUN_0052e070();
    FUN_0052e070();
    local_8 = CONCAT31(local_8._1_3_,6);
    if ((local_58 == 0) ||
       (bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_58), !bVar2)) {
      iVar4 = -1;
    }
    else {
      iVar4 = 0;
    }
    local_8._0_1_ = 2;
    QMetaObject::Connection::~Connection((Connection *)&local_58);
    if (iVar4 == -1) {
      bVar2 = false;
    }
    else {
      FUN_00566c30(local_10c);
      local_8._0_1_ = 7;
      pcVar8 = (char *)FUN_0052e6c0();
      if (pcVar8 == (char *)0x0) {
        iVar4 = -1;
      }
      else {
        pcVar10 = pcVar8;
        do {
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        iVar4 = (int)pcVar10 - (int)(pcVar8 + 1);
      }
      local_5c = QString::fromAscii_helper(pcVar8,iVar4);
      local_8._0_1_ = 8;
      QHostAddress::QHostAddress(local_18,(QString *)&local_5c);
      QString::~QString((QString *)&local_5c);
      local_8._0_1_ = 0xb;
      FUN_0052e400();
      pQVar5 = (QString *)FUN_004ec850(local_68);
      local_8._0_1_ = 0xc;
      local_6c = QMenu::addAction(local_30,pQVar5);
      local_8._0_1_ = 0xb;
      QString::~QString(local_68);
      QHostAddress::QHostAddress(local_64,local_18);
      local_8._0_1_ = 0xd;
      QHostAddress::QHostAddress(local_60,local_64);
      local_54 = triggered_exref;
      local_8._0_1_ = 0xe;
      puVar9 = (undefined4 *)FUN_0059547c(0xc);
      local_8._0_1_ = 0xf;
      local_78 = puVar9;
      if (puVar9 == (undefined4 *)0x0) {
        puVar9 = (undefined4 *)0x0;
      }
      else {
        QHostAddress::QHostAddress((QHostAddress *)&local_58,local_60);
        *puVar9 = 1;
        local_74 = (QHostAddress *)(puVar9 + 2);
        local_8._0_1_ = 0x10;
        puVar9[1] = FUN_004b0670;
        QHostAddress::QHostAddress(local_74,(QHostAddress *)&local_58);
        QHostAddress::~QHostAddress((QHostAddress *)&local_58);
      }
      local_8._0_1_ = 0xe;
      QObject::connectImpl
                ((QObject *)&local_50,(void **)local_6c,(QObject *)&local_54,(void **)local_6c,
                 (QSlotObjectBase *)0x0,(ConnectionType)puVar9,(int *)0x1,(QMetaObject *)0x0);
      QHostAddress::~QHostAddress(local_60);
      QHostAddress::~QHostAddress(local_64);
      local_8 = CONCAT31(local_8._1_3_,0x11);
      if ((local_50 == (code *)0x0) ||
         (bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_50), !bVar2)) {
        iVar4 = -1;
      }
      else {
        iVar4 = 0;
      }
      local_8._0_1_ = 0xb;
      QMetaObject::Connection::~Connection((Connection *)&local_50);
      bVar2 = iVar4 != -1;
      if (bVar2) {
        QMenu::exec(local_30,(QPoint *)(local_70 + 0xc),(QAction *)0x0);
      }
      QHostAddress::~QHostAddress(local_18);
    }
    FUN_0052e070();
    QMenu::~QMenu(local_30);
  }
  ExceptionList = local_10;
  return bVar2;
}

