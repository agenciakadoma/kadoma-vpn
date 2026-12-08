// rea decompile_all
// name: FUN_004b62e0
// address: 0x4b62e0
// body: available
// range: 0x4b62e0-0x4b658e inclusive
// range: 0x4b662d-0x4b695f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004b62e0(QObject *param_1,QKeyEvent *param_2)

{
  int iVar1;
  void *_Memory;
  QKeyEvent *this;
  bool bVar2;
  bool bVar3;
  char cVar4;
  ExternalRefCountData *pEVar5;
  int *piVar6;
  int *piVar7;
  QString *pQVar8;
  QObject *pQVar9;
  undefined4 uVar10;
  QPoint *pQVar11;
  QWidget *pQVar12;
  QWidget *pQVar13;
  uint uVar14;
  uint uVar15;
  undefined1 *puVar16;
  undefined1 auStack_4e [2];
  QString local_30 [4];
  QString local_2c [4];
  QString local_28 [4];
  QString local_24 [4];
  QString local_20 [4];
  QString local_1c [4];
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a924f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  bVar2 = QObject::inherits(param_1,"QWidgetWindow");
  this = param_2;
  if (bVar2) {
    ExceptionList = local_10;
    return 0;
  }
  if (*(short *)(param_2 + 8) == 2) {
    if (param_1 == (QObject *)0x0) {
      pEVar5 = (ExternalRefCountData *)0x0;
    }
    else {
      pEVar5 = QtSharedPointer::ExternalRefCountData::getAndRef(param_1);
    }
    _Memory = *(void **)(local_18 + 0x28);
    *(ExternalRefCountData **)(local_18 + 0x28) = pEVar5;
    *(QObject **)(local_18 + 0x2c) = param_1;
    if (_Memory != (void *)0x0) {
      piVar6 = (int *)FUN_00433eb0();
      LOCK();
      iVar1 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
joined_r0x004b63a6:
      if (iVar1 == 1) {
        free(_Memory);
      }
    }
  }
  else if (*(short *)(param_2 + 8) == 3) {
    _Memory = *(void **)(local_18 + 0x28);
    *(undefined4 *)(local_18 + 0x28) = 0;
    *(undefined4 *)(local_18 + 0x2c) = 0;
    if (_Memory != (void *)0x0) {
      piVar6 = (int *)FUN_00433eb0();
      LOCK();
      iVar1 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      goto joined_r0x004b63a6;
    }
  }
  iVar1 = local_18;
  uVar14 = 0;
  if ((*(short *)(this + 8) == 5) && (piVar6 = (int *)(local_18 + 0x28), *piVar6 != 0)) {
    piVar7 = (int *)FUN_00433ea0();
    if ((*piVar7 == 0) || (*(int *)(iVar1 + 0x2c) == 0)) {
      uVar14 = local_14;
      goto LAB_004b6472;
    }
    if ((*piVar6 == 0) || (piVar6 = (int *)FUN_00433ea0(), *piVar6 == 0)) {
      pQVar9 = (QObject *)0x0;
    }
    else {
      pQVar9 = *(QObject **)(iVar1 + 0x2c);
    }
    pQVar8 = (QString *)QObject::objectName(pQVar9);
    uVar14 = 1;
    local_8 = 0;
    local_14 = 1;
    bVar2 = QString::operator==(pQVar8,"closeToolButton");
    if (!bVar2) {
      pQVar9 = (QObject *)FUN_004b57c0();
      pQVar8 = (QString *)QObject::objectName(pQVar9);
      local_8 = 1;
      uVar14 = 3;
      local_14 = 3;
      bVar2 = QString::operator==(pQVar8,"minimizeToolButton");
      if (!bVar2) goto LAB_004b6472;
    }
    bVar2 = true;
  }
  else {
LAB_004b6472:
    bVar2 = false;
  }
  if ((uVar14 & 2) != 0) {
    uVar14 = uVar14 & 0xfffffffd;
    local_14 = uVar14;
    QString::~QString((QString *)&param_2);
  }
  local_8 = 0xffffffff;
  if ((uVar14 & 1) != 0) {
    uVar14 = uVar14 & 0xfffffffe;
    local_14 = uVar14;
    QString::~QString(local_1c);
  }
  if (bVar2) {
    ExceptionList = local_10;
    return 1;
  }
  param_2 = (QKeyEvent *)(local_18 + 8);
  if (*(int *)param_2 == 0) {
LAB_004b64db:
    pQVar9 = (QObject *)0x0;
  }
  else {
    piVar6 = (int *)FUN_00433ea0();
    uVar14 = local_14;
    if (*piVar6 == 0) goto LAB_004b64db;
    pQVar9 = *(QObject **)(local_18 + 0xc);
  }
  if (param_1 == pQVar9) {
LAB_004b653c:
    bVar2 = true;
  }
  else {
    if (*(int *)(local_18 + 0x18) == 0) {
LAB_004b6508:
      pQVar9 = (QObject *)0x0;
    }
    else {
      piVar6 = (int *)FUN_00433ea0();
      uVar14 = local_14;
      if (*piVar6 == 0) goto LAB_004b6508;
      pQVar9 = *(QObject **)(local_18 + 0x1c);
    }
    if (param_1 == pQVar9) goto LAB_004b653c;
    pQVar8 = (QString *)QObject::objectName(param_1);
    uVar14 = uVar14 | 4;
    local_8 = 2;
    local_14 = uVar14;
    bVar3 = QString::operator==(pQVar8,"BPower");
    bVar2 = false;
    if (bVar3) goto LAB_004b653c;
  }
  local_8 = 0xffffffff;
  if ((uVar14 & 4) != 0) {
    uVar14 = uVar14 & 0xfffffffb;
    local_14 = uVar14;
    QString::~QString(local_20);
  }
  if ((bVar2) && (*(short *)(this + 8) == 6)) {
    switch(*(undefined4 *)(this + 0x18)) {
    case 0x1000001:
    case 0x1000002:
      pQVar9 = QGuiApplication::focusObject();
      if (pQVar9 == (QObject *)0x0) {
code_r0x004b65c7:
        bVar2 = false;
      }
      else {
        pQVar8 = (QString *)QObject::objectName(pQVar9);
        uVar14 = uVar14 | 8;
        local_8 = 3;
        local_14 = uVar14;
        bVar3 = QString::operator==(pQVar8,"BPower");
        bVar2 = true;
        if (!bVar3) goto code_r0x004b65c7;
      }
      local_8 = 0xffffffff;
      if ((uVar14 & 8) != 0) {
        uVar14 = uVar14 & 0xfffffff7;
        local_14 = uVar14;
        QString::~QString((QString *)&local_18);
      }
      if (bVar2) {
        uVar10 = FUN_004f65b0();
        ExceptionList = local_10;
        return uVar10;
      }
      break;
    default:
      pQVar9 = (QObject *)FUN_0049b330();
      if (param_1 == pQVar9) {
        piVar6 = (int *)QKeyEvent::text(this);
        uVar14 = uVar14 | 0x10;
        bVar2 = true;
        local_14 = uVar14;
        if (*(int *)(*piVar6 + 4) == 0) goto LAB_004b666d;
      }
      else {
LAB_004b666d:
        bVar2 = false;
      }
      if ((uVar14 & 0x10) != 0) {
        uVar14 = uVar14 & 0xffffffef;
        local_14 = uVar14;
        QString::~QString(local_24);
      }
      if (bVar2) {
        puVar16 = auStack_4e + -0xe;
        QKeyEvent::text(this);
        FUN_004b7310(puVar16);
      }
      break;
    case 0x1000010:
    case 0x1000011:
    case 0x1000013:
    case 0x1000015:
    case 0x1000016:
    case 0x1000017:
      cVar4 = func_0x004f7170();
      if (cVar4 == '\0') {
        FUN_004f65b0();
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  if (*(int *)param_2 == 0) {
LAB_004b66c6:
    pQVar9 = (QObject *)0x0;
  }
  else {
    piVar6 = (int *)FUN_00433ea0();
    uVar14 = local_14;
    if (*piVar6 == 0) goto LAB_004b66c6;
    pQVar9 = *(QObject **)((int)param_2 + 4);
  }
  if ((param_1 == pQVar9) && (*(short *)(this + 8) == 0x19)) {
    FUN_004f66c0();
    ExceptionList = local_10;
    return 0;
  }
  if (*(int *)param_2 == 0) {
LAB_004b6700:
    pQVar9 = (QObject *)0x0;
  }
  else {
    piVar6 = (int *)FUN_00433ea0();
    uVar14 = local_14;
    if (*piVar6 == 0) goto LAB_004b6700;
    pQVar9 = *(QObject **)((int)param_2 + 4);
  }
  if ((param_1 == pQVar9) && (*(short *)(this + 8) == 0x18)) {
    FUN_004f6620();
    ExceptionList = local_10;
    return 0;
  }
  if (*(int *)param_2 == 0) {
LAB_004b673a:
    pQVar9 = (QObject *)0x0;
  }
  else {
    piVar6 = (int *)FUN_00433ea0();
    uVar14 = local_14;
    if (*piVar6 == 0) goto LAB_004b673a;
    pQVar9 = *(QObject **)((int)param_2 + 4);
  }
  if ((param_1 != pQVar9) || (*(short *)(this + 8) != 2)) {
    pQVar8 = (QString *)QObject::objectName(param_1);
    local_14 = uVar14 | 0x100;
    local_8 = 7;
    bVar2 = QString::operator==(pQVar8,"mainContentWidget");
    if ((!bVar2) || (bVar2 = true, *(short *)(this + 8) != 2)) {
      bVar2 = false;
    }
    local_8 = 0xffffffff;
    QString::~QString(local_30);
    if (bVar2) {
      pQVar12 = QApplication::focusWidget();
      if (pQVar12 == (QWidget *)0x0) {
        ExceptionList = local_10;
        return 0;
      }
      bVar2 = QObject::inherits((QObject *)pQVar12,"QLineEdit");
      if (!bVar2) {
        ExceptionList = local_10;
        return 0;
      }
      QCoreApplication::instance();
      pQVar11 = (QPoint *)QCursor::pos();
      pQVar13 = QApplication::widgetAt(pQVar11);
      bVar2 = pQVar13 == pQVar12;
    }
    else {
      if (*(short *)(this + 8) != 2) {
        ExceptionList = local_10;
        return 0;
      }
      pQVar12 = QApplication::focusWidget();
      if (pQVar12 == (QWidget *)0x0) {
        ExceptionList = local_10;
        return 0;
      }
      bVar2 = QObject::inherits((QObject *)pQVar12,"QLabel");
      if (!bVar2) {
        ExceptionList = local_10;
        return 0;
      }
      QCoreApplication::instance();
      pQVar11 = (QPoint *)QCursor::pos();
      pQVar13 = QApplication::widgetAt(pQVar11);
      if (pQVar13 == (QWidget *)0x0) {
        ExceptionList = local_10;
        return 0;
      }
      bVar2 = QObject::inherits((QObject *)pQVar13,"QMenu");
      if (bVar2) {
        ExceptionList = local_10;
        return 0;
      }
      bVar2 = pQVar13 == pQVar12;
    }
    if (bVar2) {
      ExceptionList = local_10;
      return 0;
    }
    goto LAB_004b6944;
  }
  QCoreApplication::instance();
  pQVar11 = (QPoint *)QCursor::pos();
  pQVar12 = QApplication::widgetAt(pQVar11);
  if (pQVar12 == (QWidget *)0x0) {
LAB_004b67f4:
    bVar2 = false;
  }
  else {
    pQVar8 = (QString *)QObject::objectName((QObject *)pQVar12);
    local_8 = 4;
    local_14 = uVar14 | 0x20;
    bVar2 = QString::operator==(pQVar8,"mainContentWidget");
    uVar15 = uVar14 | 0x20;
    if (!bVar2) {
      pQVar8 = (QString *)QObject::objectName((QObject *)pQVar12);
      local_8 = 5;
      local_14 = uVar14 | 0x60;
      bVar2 = QString::operator==(pQVar8,"scrollAreaWidgetContents");
      uVar15 = uVar14 | 0x60;
      if (!bVar2) {
        pQVar8 = (QString *)QObject::objectName((QObject *)pQVar12);
        uVar14 = uVar14 | 0xe0;
        local_8 = 6;
        local_14 = uVar14;
        bVar2 = QString::operator==(pQVar8,"pageNetworksTree");
        uVar15 = uVar14;
        if (!bVar2) goto LAB_004b67f4;
      }
    }
    bVar2 = true;
    uVar14 = uVar15;
  }
  if ((char)uVar14 < '\0') {
    uVar14 = uVar14 & 0xffffff7f;
    QString::~QString(local_28);
  }
  if ((uVar14 & 0x40) != 0) {
    uVar14 = uVar14 & 0xffffffbf;
    QString::~QString(local_2c);
  }
  local_8 = 0xffffffff;
  if ((uVar14 & 0x20) != 0) {
    QString::~QString(local_30);
  }
  if (!bVar2) {
    ExceptionList = local_10;
    return 0;
  }
  pQVar12 = QApplication::focusWidget();
  if (pQVar12 == (QWidget *)0x0) {
    ExceptionList = local_10;
    return 0;
  }
LAB_004b6944:
  QWidget::clearFocus(pQVar12);
  ExceptionList = local_10;
  return 0;
}

