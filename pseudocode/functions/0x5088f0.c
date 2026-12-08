// rea decompile_all
// name: FUN_005088f0
// address: 0x5088f0
// body: available
// range: 0x5088f0-0x50893c inclusive
// range: 0x508940-0x508d9d inclusive
// range: 0x508da0-0x508f38 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_005088f0(char param_1)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  QColor *pQVar6;
  QBrush *pQVar7;
  QStyle *pQVar8;
  QPalette *pQVar9;
  QCoreApplication *pQVar10;
  char *pcVar11;
  QVariant *pQVar12;
  uint local_40;
  QTypedArrayData<unsigned_short> *local_3c;
  QColor local_38 [12];
  QPalette local_2c [4];
  QFile local_28 [4];
  QTypedArrayData<unsigned_short> *local_24;
  QPalette local_20 [8];
  QBrush local_18 [4];
  uint local_14;
  void *local_10;
  undefined4 uStack_c;
  
  iVar4 = FUN_004ea640();
  if (iVar4 == 0) {
    uStack_c = (undefined1 *)0x50891d;
    cVar2 = FUN_004ead80();
    uStack_c = (undefined1 *)0x508924;
    cVar1 = FUN_005087b0();
    if ((cVar2 != cVar1) || (param_1 != '\0')) {
      if (cVar1 == '\0') goto LAB_0050890c;
      goto LAB_00508937;
    }
  }
  else {
    if (iVar4 == 1) {
LAB_00508937:
      uStack_c = &LAB_005b3791;
      local_10 = ExceptionList;
      local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
      ExceptionList = &local_10;
      cVar2 = FUN_00508ff0(0,local_14);
      if (cVar2 == '\0') {
        QCoreApplication::instance();
        local_3c = QString::fromAscii_helper("windowsvista",0xc);
        pQVar8 = QStyleFactory::create((QString *)&local_3c);
        QApplication::setStyle(pQVar8);
        QString::~QString((QString *)&local_3c);
        QPalette::QPalette(local_20);
        pQVar6 = (QColor *)QColor::QColor(local_38,"#182533");
        QPalette::setColor(local_20,10,pQVar6);
        QColor::QColor(local_38,3);
        QPalette::setColor(local_20,0,local_38);
        pQVar6 = (QColor *)QColor::QColor(local_38,0x7f,0x7f,0x7f,0xff);
        pQVar7 = (QBrush *)QBrush::QBrush(local_18,pQVar6,1);
        QPalette::setBrush(local_20,1,0,pQVar7);
        QBrush::~QBrush(local_18);
        pQVar6 = (QColor *)QColor::QColor(local_38,0x2a,0x2a,0x2a,0xff);
        QPalette::setColor(local_20,9,pQVar6);
        pQVar6 = (QColor *)QColor::QColor(local_38,0x42,0x42,0x42,0xff);
        QPalette::setColor(local_20,0x10,pQVar6);
        QColor::QColor(local_38,3);
        QPalette::setColor(local_20,0x12,local_38);
        QColor::QColor(local_38,3);
        QPalette::setColor(local_20,0x13,local_38);
        QColor::QColor(local_38,3);
        QPalette::setColor(local_20,6,local_38);
        pQVar6 = (QColor *)QColor::QColor(local_38,0x7f,0x7f,0x7f,0xff);
        pQVar7 = (QBrush *)QBrush::QBrush(local_18,pQVar6,1);
        QPalette::setBrush(local_20,1,6,pQVar7);
        QBrush::~QBrush(local_18);
        pQVar6 = (QColor *)QColor::QColor(local_38,0x23,0x23,0x23,0xff);
        QPalette::setColor(local_20,4,pQVar6);
        pQVar6 = (QColor *)QColor::QColor(local_38,0x14,0x14,0x14,0xff);
        QPalette::setColor(local_20,0xb,pQVar6);
        pQVar6 = (QColor *)QColor::QColor(local_38,0x35,0x35,0x35,0xff);
        QPalette::setColor(local_20,1,pQVar6);
        QColor::QColor(local_38,3);
        QPalette::setColor(local_20,8,local_38);
        pQVar6 = (QColor *)QColor::QColor(local_38,0x7f,0x7f,0x7f,0xff);
        pQVar7 = (QBrush *)QBrush::QBrush(local_18,pQVar6,1);
        QPalette::setBrush(local_20,1,8,pQVar7);
        QBrush::~QBrush(local_18);
        QColor::QColor(local_38,7);
        QPalette::setColor(local_20,7,local_38);
        pQVar6 = (QColor *)QColor::QColor(local_38,0x2a,0x82,0xda,0xff);
        QPalette::setColor(local_20,0xe,pQVar6);
        pQVar6 = (QColor *)QColor::QColor(local_38,0x2a,0x82,0xda,0xff);
        QPalette::setColor(local_20,0xc,pQVar6);
        pQVar6 = (QColor *)QColor::QColor(local_38,0x50,0x50,0x50,0xff);
        pQVar7 = (QBrush *)QBrush::QBrush(local_18,pQVar6,1);
        QPalette::setBrush(local_20,1,0xc,pQVar7);
        QBrush::~QBrush(local_18);
        QColor::QColor(local_38,3);
        QPalette::setColor(local_20,0xd,local_38);
        pQVar6 = (QColor *)QColor::QColor(local_38,0x7f,0x7f,0x7f,0xff);
        pQVar7 = (QBrush *)QBrush::QBrush(local_18,pQVar6,1);
        QPalette::setBrush(local_20,1,0xd,pQVar7);
        QBrush::~QBrush(local_18);
        QCoreApplication::instance();
        QApplication::setPalette(local_20,(char *)0x0);
        local_3c = (QTypedArrayData<unsigned_short> *)&DAT_011121fc;
        QFile::QFile(local_28,(QString *)&local_3c);
        QString::~QString((QString *)&local_3c);
        bVar3 = QFile::open(local_28,0x11);
        if (bVar3) {
          QIODevice::readAll((QIODevice *)local_28);
          QString::fromLatin1((QByteArray *)local_18);
          QByteArray::~QByteArray((QByteArray *)&local_40);
          pQVar7 = local_18;
          pQVar10 = QCoreApplication::instance();
          QApplication::setStyleSheet((QApplication *)pQVar10,(QString *)pQVar7);
          QVariant::QVariant((QVariant *)local_38,true);
          pQVar6 = local_38;
          pcVar11 = "DarkTheme";
          pQVar10 = QCoreApplication::instance();
          QObject::setProperty((QObject *)pQVar10,pcVar11,(QVariant *)pQVar6);
          QVariant::~QVariant((QVariant *)local_38);
          QFileDevice::close((QFileDevice *)local_28);
          QString::~QString((QString *)local_18);
        }
        QFile::~QFile(local_28);
        QPalette::~QPalette(local_20);
        uVar5 = 1;
      }
      else {
        uVar5 = 0;
      }
      ExceptionList = local_10;
      return uVar5;
    }
    if (iVar4 == 2) {
LAB_0050890c:
      uStack_c = &LAB_005b3804;
      local_10 = ExceptionList;
      local_40 = DAT_011299cc ^ (uint)(local_18 + 0x14);
      ExceptionList = &local_10;
      local_14 = local_40;
      cVar2 = FUN_00509080(0);
      if (cVar2 == '\0') {
        QCoreApplication::instance();
        local_24 = QString::fromAscii_helper("windowsvista",0xc);
        pQVar8 = QStyleFactory::create((QString *)&local_24);
        QApplication::setStyle(pQVar8);
        QString::~QString((QString *)&local_24);
        QCoreApplication::instance();
        QCoreApplication::instance();
        pQVar8 = QApplication::style();
        pQVar9 = (QPalette *)(**(code **)(*(int *)pQVar8 + 0x50))(local_2c);
        QApplication::setPalette(pQVar9,(char *)0x0);
        QPalette::~QPalette(local_2c);
        local_24 = (QTypedArrayData<unsigned_short> *)&DAT_01112224;
        QFile::QFile((QFile *)local_20,(QString *)&local_24);
        QString::~QString((QString *)&local_24);
        bVar3 = QFile::open((QFile *)local_20,0x11);
        if (bVar3) {
          QIODevice::readAll((QIODevice *)local_20);
          QString::fromLatin1((QByteArray *)local_18);
          QByteArray::~QByteArray((QByteArray *)local_28);
          pQVar7 = local_18;
          pQVar10 = QCoreApplication::instance();
          QApplication::setStyleSheet((QApplication *)pQVar10,(QString *)pQVar7);
          QVariant::QVariant((QVariant *)&local_3c,false);
          pQVar12 = (QVariant *)&local_3c;
          pcVar11 = "DarkTheme";
          pQVar10 = QCoreApplication::instance();
          QObject::setProperty((QObject *)pQVar10,pcVar11,pQVar12);
          QVariant::~QVariant((QVariant *)&local_3c);
          QFileDevice::close((QFileDevice *)local_20);
          QString::~QString((QString *)local_18);
        }
        QFile::~QFile((QFile *)local_20);
        uVar5 = 1;
      }
      else {
        uVar5 = 0;
      }
      ExceptionList = local_10;
      return uVar5;
    }
  }
  return 0;
}

