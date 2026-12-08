// rea decompile_all
// name: FUN_004d7170
// address: 0x4d7170
// body: available
// range: 0x4d7170-0x4d7672 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x004d71df) */
/* WARNING: Removing unreachable block (ram,0x004d71ea) */
/* WARNING: Removing unreachable block (ram,0x004d74c8) */
/* WARNING: Removing unreachable block (ram,0x004d74d3) */

undefined1 FUN_004d7170(undefined4 param_1,QMenu *param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  QTypedArrayData<unsigned_short> **ppQVar3;
  bool bVar4;
  char *pcVar5;
  QDesktopWidget *pQVar6;
  QString *pQVar7;
  undefined4 uVar8;
  QIcon *pQVar9;
  QAction *pQVar10;
  DWORD DVar11;
  char *pcVar12;
  int iVar13;
  undefined1 uVar14;
  uint uVar15;
  undefined4 *puVar16;
  QString aQStack_c2 [2];
  QString local_94 [4];
  QString local_90 [4];
  QString local_8c [4];
  QString local_88 [4];
  QIcon local_84 [4];
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 *local_78;
  QString local_74 [4];
  QString local_70 [4];
  QString local_6c [4];
  QTypedArrayData<unsigned_short> **local_68;
  uint local_64;
  QMenu *local_5c;
  int local_58;
  QAction *local_54;
  QTypedArrayData<unsigned_short> *local_50;
  undefined4 *local_4c;
  QString local_48 [4];
  undefined4 local_44;
  char local_40 [4];
  QTypedArrayData<unsigned_short> *local_3c;
  QTypedArrayData<unsigned_short> *local_38;
  undefined4 local_34;
  char local_30 [4];
  QTypedArrayData<unsigned_short> *local_2c;
  QTypedArrayData<unsigned_short> *local_28;
  undefined4 local_24;
  char local_20 [4];
  QTypedArrayData<unsigned_short> *local_1c;
  QTypedArrayData<unsigned_short> *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_20 + 0x1c);
  ExceptionList = &local_10;
  if ((param_2 == (QMenu *)0x0) || (param_3 == 0)) {
    uVar14 = 0;
  }
  else {
    local_4c = (undefined4 *)(param_3 + 8);
    if (local_4c != (undefined4 *)0x0) {
      LOCK();
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
      UNLOCK();
    }
    LOCK();
    UNLOCK();
    puStack_c = &LAB_005ad62b;
    local_54 = (QAction *)0x0;
    local_5c = param_2;
    local_8 = 0;
    FUN_0056bf00();
    local_8._0_1_ = 1;
    pcVar5 = (char *)FUN_0052e1f0();
    if (pcVar5 == (char *)0x0) {
      iVar13 = -1;
    }
    else {
      pcVar12 = pcVar5;
      do {
        cVar2 = *pcVar12;
        pcVar12 = pcVar12 + 1;
      } while (cVar2 != '\0');
      iVar13 = (int)pcVar12 - (int)(pcVar5 + 1);
    }
    local_50 = QString::fromAscii_helper(pcVar5,iVar13);
    local_8._0_1_ = 3;
    FUN_0052e070();
    QMenu::addSeparator(local_5c);
    local_44 = 0;
    QMetaObject::tr((QMetaObject *)&DAT_0111ade4,local_40,"Full Control",0);
    local_8._0_1_ = 4;
    local_3c = QString::fromAscii_helper("fullcontrol",0xb);
    local_8._0_1_ = 5;
    local_38 = QString::fromAscii_helper("",0);
    local_8._0_1_ = 6;
    local_34 = 1;
    QMetaObject::tr((QMetaObject *)&DAT_0111ade4,local_30,"View Only",0);
    local_8._0_1_ = 7;
    local_2c = QString::fromAscii_helper("viewonly",8);
    local_8._0_1_ = 8;
    local_28 = QString::fromAscii_helper("/noinput",8);
    local_8._0_1_ = 9;
    local_24 = 3;
    QMetaObject::tr((QMetaObject *)&DAT_0111ade4,local_20,"File Transfer",0);
    uVar15 = 0xe0;
    local_54 = (QAction *)0xe0;
    local_8._0_1_ = 10;
    local_1c = QString::fromAscii_helper("filetransfer",0xc);
    local_8._0_1_ = 0xb;
    local_18 = QString::fromAscii_helper("/file",5);
    local_68 = &local_3c;
    local_8._0_1_ = 0xc;
    local_64 = 0;
    do {
      ppQVar3 = local_68;
      pQVar6 = QApplication::desktop();
      iVar13 = QPaintDevice::logicalDpiX((QPaintDevice *)(pQVar6 + 8));
      if (iVar13 < 0xc0) {
        pQVar7 = (QString *)FUN_0045d6a0();
        pQVar7 = (QString *)QString::QString(local_94,pQVar7);
        local_8 = 0xe;
        uVar15 = uVar15 | 3;
      }
      else {
        uVar8 = FUN_0045d6a0();
        local_8 = 0xf;
        local_54 = (QAction *)(uVar15 | 4);
        pQVar7 = (QString *)FUN_0045fdb0(local_8c,uVar8,"_hidpi");
        pQVar7 = (QString *)QString::QString(local_88,pQVar7);
        local_8 = 0x11;
        uVar15 = uVar15 | 0x1c;
      }
      local_54 = (QAction *)uVar15;
      pQVar9 = (QIcon *)QIcon::QIcon(local_84,pQVar7);
      local_8 = 0x12;
      pQVar10 = QMenu::addAction(local_5c,pQVar9,(QString *)(ppQVar3 + -1));
      local_54 = pQVar10;
      QIcon::~QIcon(local_84);
      if ((uVar15 & 0x10) != 0) {
        uVar15 = uVar15 & 0xffffffef;
        QString::~QString(local_88);
      }
      if ((uVar15 & 8) != 0) {
        uVar15 = uVar15 & 0xfffffff7;
        QString::~QString(local_8c);
      }
      if ((uVar15 & 4) != 0) {
        uVar15 = uVar15 & 0xfffffffb;
        QString::~QString(local_90);
      }
      if ((uVar15 & 2) != 0) {
        uVar15 = uVar15 & 0xfffffffd;
        QString::~QString(local_94);
      }
      local_8 = 0xc;
      if ((uVar15 & 1) != 0) {
        uVar15 = uVar15 & 0xfffffffe;
        QString::~QString(local_6c);
      }
      if (ppQVar3[-2] == (QTypedArrayData<unsigned_short> *)0x0) {
        QMenu::setDefaultAction(local_5c,pQVar10);
      }
      QString::QString(local_48,(QString *)(ppQVar3 + 1));
      LOCK();
      if (local_4c == (undefined4 *)0x0) {
        local_4c = (undefined4 *)0x0;
      }
      UNLOCK();
      if ((local_4c == (undefined4 *)0x0) || (local_4c == (undefined4 *)0x8)) {
        local_78 = (undefined4 *)0x0;
      }
      else {
        LOCK();
        local_4c[1] = local_4c[1] + 1;
        UNLOCK();
        local_78 = local_4c;
      }
      LOCK();
      UNLOCK();
      local_7c = param_1;
      QString::QString(local_74,(QString *)&local_50);
      QString::QString(local_70,local_48);
      puVar16 = local_78;
      local_8 = CONCAT31(local_8._1_3_,0x14);
      LOCK();
      local_78 = (undefined4 *)0x0;
      UNLOCK();
      LOCK();
      UNLOCK();
      uVar8 = local_7c;
      QString::QString(aQStack_c2 + -0xe,local_74);
      QString::QString(aQStack_c2 + -10,local_70);
      FUN_004d6ce0(&local_58,local_54,triggered_exref,local_54,local_80,uVar8,puVar16);
      uVar15 = uVar15 | 0x800;
      local_54 = (QAction *)uVar15;
      QString::~QString(local_70);
      QString::~QString(local_74);
      puVar16 = local_78;
      LOCK();
      local_78 = (undefined4 *)0x0;
      UNLOCK();
      if (puVar16 != (undefined4 *)0x0) {
        LOCK();
        piVar1 = puVar16 + 1;
        iVar13 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar13 + -1 < 0) {
          DVar11 = GetLastError();
          (**(code **)*puVar16)();
          SetLastError(DVar11);
        }
      }
      local_8._0_1_ = 0x15;
      if ((local_58 == 0) ||
         (bVar4 = QMetaObject::Connection::isConnected_helper((Connection *)&local_58), !bVar4)) {
        QMetaObject::Connection::~Connection((Connection *)&local_58);
        QString::~QString(local_48);
        uVar14 = 0;
        goto LAB_004d7603;
      }
      QMetaObject::Connection::~Connection((Connection *)&local_58);
      local_8._0_1_ = 0xc;
      QString::~QString(local_48);
      local_64 = local_64 + 1;
      local_68 = local_68 + 4;
    } while (local_64 < 3);
    uVar14 = 1;
LAB_004d7603:
    local_8 = CONCAT31(local_8._1_3_,3);
    _eh_vector_destructor_iterator_(&local_44,0x10,3,FUN_004d6f90);
    QString::~QString((QString *)&local_50);
    puVar16 = local_4c;
    LOCK();
    local_4c = (undefined4 *)0x0;
    UNLOCK();
    if (puVar16 != (undefined4 *)0x0) {
      LOCK();
      piVar1 = puVar16 + 1;
      iVar13 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar13 + -1 < 0) {
        DVar11 = GetLastError();
        (**(code **)*puVar16)();
        SetLastError(DVar11);
      }
    }
  }
  ExceptionList = local_10;
  return uVar14;
}

