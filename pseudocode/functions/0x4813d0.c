// rea decompile_all
// name: FUN_004813d0
// address: 0x4813d0
// body: available
// range: 0x4813d0-0x481b82 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1
FUN_004813d0(QPainter *param_1,int param_2,QRect *param_3,QString *param_4,undefined4 param_5,
            QString *param_6)

{
  double dVar1;
  void *pvVar2;
  void *pvVar3;
  QPainter *pQVar4;
  QRect *pQVar5;
  bool bVar6;
  QFont *pQVar7;
  int iVar8;
  int iVar9;
  void **ppvVar10;
  int *piVar11;
  uint uVar12;
  void **ppvVar13;
  void **ppvVar14;
  QString *pQVar15;
  undefined4 *puVar16;
  QTextLine *this;
  QArrayData *pQVar17;
  int iVar18;
  undefined4 uVar19;
  undefined1 local_f4 [48];
  undefined1 local_c4 [4];
  int local_c0;
  undefined8 local_bc;
  undefined1 local_b4 [4];
  QPainter *local_b0;
  QString *local_a8;
  int local_a4;
  int local_a0;
  QString *local_9c;
  QRect *local_98;
  undefined1 local_91;
  QRect local_90 [16];
  uint local_80 [8];
  double local_60;
  double local_58;
  QSize local_50 [8];
  void *local_48;
  int local_44;
  QTextCharFormat local_40 [8];
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;
  QFontMetrics local_28 [4];
  QString local_24 [4];
  QArrayData *local_20;
  QTextLayout local_1c [4];
  Data *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a1c9a;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_1c + 0x18);
  local_a0 = param_2;
  local_98 = param_3;
  local_bc = (double)CONCAT44(param_5,(undefined4)local_bc);
  local_b0 = param_1;
  local_a8 = param_4;
  local_9c = param_6;
  if (*(int *)(*(int *)param_4 + 4) == 0) {
    return 0;
  }
  ExceptionList = &local_10;
  pQVar7 = QPainter::font(param_1);
  QFontMetrics::QFontMetrics(local_28,pQVar7);
  local_8 = 0;
  iVar8 = QRect::width(local_98);
  QFontMetrics::elidedText(local_28,local_24,(TextElideMode)param_4,*(int *)(local_a0 + 0x38),iVar8)
  ;
  local_8._0_1_ = 1;
  bVar6 = operator==(local_24,param_4);
  local_91 = !bVar6;
  QTextOption::QTextOption((QTextOption *)local_80);
  local_80[0] = local_80[0] & 0xfffff0ff;
  local_8._0_1_ = 2;
  QGuiApplication::layoutDirection();
  QStyle::visualAlignment((int)&local_30 + 4);
  QTextOption::setAlignment((QTextOption *)local_80);
  QTextLayout::QTextLayout(local_1c);
  local_8._0_1_ = 3;
  pQVar7 = QPainter::font(local_b0);
  QTextLayout::setFont(local_1c,pQVar7);
  QTextLayout::setText(local_1c,local_24);
  QTextLayout::setTextOption(local_1c,(QTextOption *)local_80);
  if (*(int *)(*(int *)param_6 + 4) != 0) {
    local_18 = (Data *)shared_null_exref;
    QString::QString((QString *)((int)&local_30 + 4),param_6);
    local_8 = CONCAT31(local_8._1_3_,5);
    iVar8 = QString::indexOf(param_4,param_6,0,0);
    while (iVar8 != -1) {
      iVar18 = 0;
      pQVar17 = (QArrayData *)(*(int *)(*(int *)param_6 + 4) + iVar8);
      local_c0 = iVar8;
      local_20 = pQVar17;
      iVar9 = QListData::size((QListData *)&local_18);
      if (0 < iVar9) {
        do {
          ppvVar10 = QListData::at((QListData *)&local_18,iVar18);
          pvVar2 = *ppvVar10;
          ppvVar10 = QListData::at((QListData *)&local_18,iVar18 + 1);
          pQVar17 = local_20;
          if (((int)pvVar2 <= iVar8) && ((int)local_20 <= (int)*ppvVar10)) goto LAB_004815bc;
          iVar18 = iVar18 + 2;
          iVar9 = QListData::size((QListData *)&local_18);
        } while (iVar18 < iVar9);
      }
      FUN_00460af0();
      FUN_00460af0();
LAB_004815bc:
      param_6 = local_9c;
      iVar8 = QString::indexOf(local_a8,local_9c,(int)pQVar17,0);
    }
    piVar11 = (int *)FUN_00433ea0();
    if ((*piVar11 != 1) && (*piVar11 != 0)) {
      FUN_00461ae0();
    }
    QListData::end((QListData *)&local_18);
    piVar11 = (int *)FUN_00433ea0();
    if ((*piVar11 != 1) && (*piVar11 != 0)) {
      FUN_00461ae0();
    }
    ppvVar10 = QListData::begin((QListData *)&local_18);
    local_9c = (QString *)((uint)local_9c & 0xffffff00);
    FUN_00480090(ppvVar10);
    QRect::width(local_98);
    FUN_00481b90();
    bVar6 = QListData::isEmpty((QListData *)&local_18);
    if (!bVar6) {
      uVar12 = QListData::size((QListData *)&local_18);
      uVar12 = uVar12 & 0x80000001;
      bVar6 = uVar12 == 0;
      if ((int)uVar12 < 0) {
        bVar6 = (uVar12 - 1 | 0xfffffffe) == 0xffffffff;
      }
      if (bVar6) {
        local_20 = (QArrayData *)0x0;
        local_20 = QArrayData::sharedNull();
        local_8 = CONCAT31(local_8._1_3_,6);
        bVar6 = QListData::isEmpty((QListData *)&local_18);
        while (!bVar6) {
          QTextCharFormat::QTextCharFormat(local_40);
          local_8 = CONCAT31(local_8._1_3_,7);
          piVar11 = (int *)FUN_00433ea0();
          if ((*piVar11 != 1) && (*piVar11 != 0)) {
            FUN_00461ae0();
          }
          ppvVar10 = QListData::begin((QListData *)&local_18);
          pvVar2 = *ppvVar10;
          piVar11 = (int *)FUN_00433ea0();
          if ((*piVar11 != 1) && (*piVar11 != 0)) {
            FUN_00461ae0();
          }
          ppvVar10 = QListData::begin((QListData *)&local_18);
          piVar11 = (int *)FUN_00433ea0();
          if ((*piVar11 != 1) && (*piVar11 != 0)) {
            ppvVar13 = QListData::begin((QListData *)&local_18);
            piVar11 = (int *)FUN_00433ea0();
            if ((*piVar11 != 1) && (*piVar11 != 0)) {
              FUN_00461ae0();
            }
            ppvVar14 = QListData::begin((QListData *)&local_18);
            ppvVar10 = ppvVar14 + ((int)ppvVar10 - (int)ppvVar13 >> 2);
          }
          QListData::erase((QListData *)&local_18,ppvVar10);
          piVar11 = (int *)FUN_00433ea0();
          if ((*piVar11 != 1) && (*piVar11 != 0)) {
            FUN_00461ae0();
          }
          ppvVar10 = QListData::begin((QListData *)&local_18);
          pvVar3 = *ppvVar10;
          piVar11 = (int *)FUN_00433ea0();
          if ((*piVar11 != 1) && (*piVar11 != 0)) {
            FUN_00461ae0();
          }
          ppvVar10 = QListData::begin((QListData *)&local_18);
          piVar11 = (int *)FUN_00433ea0();
          if ((*piVar11 != 1) && (*piVar11 != 0)) {
            ppvVar13 = QListData::begin((QListData *)&local_18);
            piVar11 = (int *)FUN_00433ea0();
            if ((*piVar11 != 1) && (*piVar11 != 0)) {
              FUN_00461ae0();
            }
            ppvVar14 = QListData::begin((QListData *)&local_18);
            ppvVar10 = ppvVar14 + ((int)ppvVar10 - (int)ppvVar13 >> 2);
          }
          QListData::erase((QListData *)&local_18,ppvVar10);
          local_44 = (int)pvVar3 - (int)pvVar2;
          local_48 = pvVar2;
          QTextCharFormat::setFontWeight(local_40,0x4b);
          FUN_00480510();
          local_8 = CONCAT31(local_8._1_3_,6);
          if (*(char *)(local_a4 + 0x20) != '\0') {
            QTextCharFormat::~QTextCharFormat(local_40);
            break;
          }
          QTextCharFormat::~QTextCharFormat(local_40);
          bVar6 = QListData::isEmpty((QListData *)&local_18);
        }
        QTextLayout::setFormats(local_1c,(QVector<QTextLayout::FormatRange> *)&local_20);
        piVar11 = (int *)FUN_00433ea0();
        if (*piVar11 == 0) {
LAB_004818eb:
          FUN_00480840();
        }
        else if (*piVar11 != -1) {
          piVar11 = (int *)FUN_00433eb0();
          LOCK();
          iVar8 = *piVar11;
          *piVar11 = *piVar11 + -1;
          UNLOCK();
          if (iVar8 == 1) goto LAB_004818eb;
        }
      }
    }
    QString::~QString((QString *)((int)&local_30 + 4));
    local_8 = CONCAT31(local_8._1_3_,8);
    piVar11 = (int *)FUN_00433ea0();
    if (*piVar11 == 0) {
LAB_00481930:
      QListData::dispose(local_18);
    }
    else if (*piVar11 != -1) {
      piVar11 = (int *)FUN_00433eb0();
      LOCK();
      iVar8 = *piVar11;
      *piVar11 = *piVar11 + -1;
      UNLOCK();
      if (iVar8 == 1) goto LAB_00481930;
    }
    local_8._0_1_ = 3;
  }
  QRect::width(local_98);
  FUN_00481b90();
  iVar8 = QTextLayout::lineCount(local_1c);
  if (iVar8 < 1) {
LAB_00481b34:
    local_91 = 0;
  }
  else {
    QTextLayout::lineAt(local_1c,(int)&local_38);
    local_30 = QTextLine::naturalTextWidth((QTextLine *)&local_38);
    iVar9 = (int)local_30;
    iVar8 = QRect::width(local_98);
    if (0 < iVar9 - iVar8) {
      iVar18 = QRect::width(local_98);
      pQVar15 = (QString *)
                QFontMetrics::elidedText
                          (local_28,(QString *)&local_a4,(TextElideMode)local_24,
                           *(int *)(local_a0 + 0x38),iVar18 - (iVar9 - iVar8));
      QString::operator=(local_24,pQVar15);
      QString::~QString((QString *)&local_a4);
      bVar6 = operator==(local_24,local_a8);
      local_91 = !bVar6;
      QTextLayout::setText(local_1c,local_24);
      QRect::width(local_98);
      FUN_00481b90(local_f4,local_1c);
      iVar8 = QTextLayout::lineCount(local_1c);
      if (iVar8 < 1) goto LAB_00481b34;
      puVar16 = (undefined4 *)QTextLayout::lineAt(local_1c,(int)local_c4);
      local_38 = *puVar16;
      local_34 = puVar16[1];
    }
    pQVar4 = local_b0;
    QPainter::setPen(local_b0,local_bc._4_4_);
    uVar19 = 0;
    this = (QTextLine *)QTextLayout::lineAt(local_1c,(int)local_b4);
    local_bc = QTextLine::width(this);
    pQVar5 = local_98;
    iVar8 = QRect::width(local_98);
    local_30 = (double)iVar8;
    QTextLine::height((QTextLine *)&local_38);
    iVar8 = thunk_FUN_005958f0(uVar19);
    dVar1 = local_bc;
    if (local_bc <= local_30) {
      dVar1 = local_30;
    }
    QSize::QSize(local_50,(int)dVar1,iVar8);
    QStyle::alignedRect(local_90,*(undefined4 *)(local_a0 + 0xc),*(undefined4 *)(local_a0 + 0x30),
                        local_50,pQVar5);
    piVar11 = (int *)QRect::topLeft(local_90);
    local_60 = (double)*piVar11;
    local_58 = (double)piVar11[1];
    QTextLine::draw((QTextLine *)&local_38,pQVar4,(QPointF *)&local_60,(FormatRange *)0x0);
  }
  QTextLayout::~QTextLayout(local_1c);
  QTextOption::~QTextOption((QTextOption *)local_80);
  QString::~QString(local_24);
  QFontMetrics::~QFontMetrics(local_28);
  ExceptionList = local_10;
  return local_91;
}

