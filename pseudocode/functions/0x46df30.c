// rea decompile_all
// name: FUN_0046df30
// address: 0x46df30
// body: available
// range: 0x46df30-0x46e2e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QString * FUN_0046df30(QString *param_1,QString *param_2)

{
  Data *pDVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  QRegularExpressionMatch *this;
  QString *pQVar5;
  Data *pDVar6;
  Data *pDVar7;
  undefined4 uVar8;
  QRegularExpressionMatchIterator aQStack_52 [2];
  QString local_44 [4];
  QString local_40 [4];
  QString local_3c [4];
  QRegularExpressionMatch *local_38;
  QString *local_34;
  int local_30;
  QString local_2c [4];
  QRegularExpressionMatchIterator local_28 [4];
  QString local_24 [4];
  QString local_20 [4];
  QString local_1c [4];
  Data *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059f645;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_1c + 0x18);
  ExceptionList = &local_10;
  local_34 = param_1;
  local_38 = (QRegularExpressionMatch *)param_1;
  FUN_0046d0f0(local_28);
  local_8 = 0;
  local_18 = (Data *)0x0;
  QRegularExpressionMatchIterator::QRegularExpressionMatchIterator(aQStack_52 + -6,local_28);
  FUN_0046d1a0(&local_18,param_2);
  bVar3 = QListData::isEmpty((QListData *)&local_18);
  if (bVar3) {
    QString::QString(param_1,param_2);
    local_8 = CONCAT31(local_8._1_3_,2);
    piVar4 = (int *)FUN_00433ea0();
    if (*piVar4 != 0) {
      if (*piVar4 == -1) goto LAB_0046e22d;
      piVar4 = (int *)FUN_00433eb0();
      LOCK();
      iVar2 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar2 != 1) goto LAB_0046e22d;
    }
    pDVar6 = local_18;
    pDVar1 = local_18 + (*(int *)(local_18 + 8) + 4) * 4;
    pDVar7 = local_18 + (*(int *)(local_18 + 0xc) + 4) * 4;
    while (pDVar7 != pDVar1) {
      pDVar7 = pDVar7 + -4;
      QRegularExpressionMatch::~QRegularExpressionMatch((QRegularExpressionMatch *)pDVar7);
    }
  }
  else {
    QString::QString(local_1c);
    local_8 = CONCAT31(local_8._1_3_,3);
    local_30 = 0;
    piVar4 = (int *)FUN_00433ea0();
    if ((*piVar4 != 1) && (*piVar4 != 0)) {
      FUN_0046cc70();
    }
    this = (QRegularExpressionMatch *)QListData::begin((QListData *)&local_18);
    piVar4 = (int *)FUN_00433ea0();
    if ((*piVar4 != 1) && (*piVar4 != 0)) {
      FUN_0046cc70();
    }
    local_38 = (QRegularExpressionMatch *)QListData::end((QListData *)&local_18);
    if (this != local_38) {
LAB_0046e0a0:
      QRegularExpressionMatch::capturedStart(this,0);
      pQVar5 = (QString *)QString::mid(param_2,(int)local_3c,local_30);
      local_8._0_1_ = 4;
      QString::append(local_1c,pQVar5);
      local_8._0_1_ = 3;
      QString::~QString(local_3c);
      uVar8 = 0;
      QRegularExpressionMatch::captured(this,(int)local_24);
      local_8._0_1_ = 5;
      QUrl::fromUserInput(local_20);
      local_8._0_1_ = 6;
      bVar3 = QUrl::isValid((QUrl *)local_20);
      if (bVar3) goto code_r0x0046e110;
      QString::QString(param_1);
      QUrl::~QUrl((QUrl *)local_20);
      QString::~QString(local_24);
      QString::~QString(local_1c);
      local_8 = CONCAT31(local_8._1_3_,7);
      piVar4 = (int *)FUN_00433ea0(local_18);
      if (*piVar4 != 0) {
        if (*piVar4 == -1) goto LAB_0046e22d;
        piVar4 = (int *)FUN_00433eb0(local_18);
        LOCK();
        iVar2 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar2 != 1) goto LAB_0046e22d;
      }
      pDVar6 = local_18;
      pDVar1 = local_18 + (*(int *)(local_18 + 8) + 4) * 4;
      pDVar7 = local_18 + (*(int *)(local_18 + 0xc) + 4) * 4;
      while (pDVar7 != pDVar1) {
        pDVar7 = pDVar7 + -4;
        QRegularExpressionMatch::~QRegularExpressionMatch((QRegularExpressionMatch *)pDVar7);
      }
      goto LAB_0046e220;
    }
LAB_0046e187:
    pQVar5 = (QString *)QString::mid(param_2,(int)local_2c,local_30);
    local_8._0_1_ = 10;
    QString::append(local_1c,pQVar5);
    QString::~QString(local_2c);
    QString::QString(param_1,local_1c);
    QString::~QString(local_1c);
    local_8 = CONCAT31(local_8._1_3_,0xb);
    piVar4 = (int *)FUN_00433ea0(local_18);
    if (*piVar4 != 0) {
      if (*piVar4 == -1) goto LAB_0046e22d;
      piVar4 = (int *)FUN_00433eb0(local_18);
      LOCK();
      iVar2 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar2 != 1) goto LAB_0046e22d;
    }
    pDVar6 = local_18;
    pDVar1 = local_18 + (*(int *)(local_18 + 8) + 4) * 4;
    pDVar7 = local_18 + (*(int *)(local_18 + 0xc) + 4) * 4;
    while (pDVar7 != pDVar1) {
      pDVar7 = pDVar7 + -4;
      QRegularExpressionMatch::~QRegularExpressionMatch((QRegularExpressionMatch *)pDVar7);
    }
  }
LAB_0046e220:
  QListData::dispose(pDVar6);
  param_1 = local_34;
LAB_0046e22d:
  QRegularExpressionMatchIterator::~QRegularExpressionMatchIterator(local_28);
  ExceptionList = local_10;
  return param_1;
code_r0x0046e110:
  uVar8 = QUrl::toString((QUrl *)local_20,local_44,0,uVar8);
  local_8._0_1_ = 8;
  pQVar5 = (QString *)FUN_0046ceb0(local_40,uVar8);
  local_8._0_1_ = 9;
  QString::append(local_1c,pQVar5);
  QString::~QString(local_40);
  local_8._0_1_ = 6;
  QString::~QString(local_44);
  local_30 = QRegularExpressionMatch::capturedEnd(this,0);
  QUrl::~QUrl((QUrl *)local_20);
  local_8 = CONCAT31(local_8._1_3_,3);
  QString::~QString(local_24);
  this = this + 4;
  if (this == local_38) goto LAB_0046e187;
  goto LAB_0046e0a0;
}

