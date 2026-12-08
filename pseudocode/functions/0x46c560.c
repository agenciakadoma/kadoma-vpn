// rea decompile_all
// name: FUN_0046c560
// address: 0x46c560
// body: available
// range: 0x46c560-0x46ca74 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_0046c560(undefined4 *param_1)

{
  int iVar1;
  void *pvVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int *piVar6;
  QString *pQVar7;
  int *piVar8;
  uint uVar9;
  QHashData *pQVar10;
  code *pcVar11;
  code *pcVar12;
  undefined4 uVar13;
  undefined4 **ppuVar14;
  QString local_60 [4];
  QString local_5c [4];
  uint local_58;
  QString local_54 [4];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  uint local_3c;
  char local_35;
  QFile local_34 [8];
  QTextStream local_2c [8];
  QString local_24 [4];
  QByteArray local_20 [4];
  int local_1c;
  QHashData *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0059f141;
  local_10 = ExceptionList;
  uVar5 = DAT_011299cc ^ (uint)(local_20 + 0x1c);
  ExceptionList = &local_10;
  uVar9 = 0;
  local_40 = param_1;
  local_58 = 0;
  local_44 = param_1;
  local_3c = 0;
  local_18 = (QHashData *)shared_null_exref;
  local_8 = 0;
  local_14 = uVar5;
  QFile::QFile(local_34,(QString *)&DAT_0112de1c);
  local_8._0_1_ = 1;
  bVar3 = QFile::open(local_34,1,uVar5);
  if (bVar3) {
    QTextStream::QTextStream(local_2c,(QIODevice *)local_34);
    local_8 = CONCAT31(local_8._1_3_,3);
    QTextStream::setCodec(local_2c,"UTF-8");
    bVar3 = QTextStream::atEnd(local_2c);
    pcVar11 = fromAscii_helper_exref;
    if (!bVar3) {
      pcVar12 = startsWith_exref;
      do {
        uVar13 = 0;
        pQVar7 = (QString *)QTextStream::readLine(local_2c,ZEXT48(local_54));
        piVar6 = &local_1c;
        local_8._0_1_ = 4;
        QString::trimmed(pQVar7);
        local_8._0_1_ = 6;
        QString::~QString(local_54);
        if (*(int *)(local_1c + 4) == 0) {
LAB_0046c6d6:
          local_35 = '\x01';
        }
        else {
          local_48 = (*pcVar11)(&DAT_005da9b0,2,piVar6,uVar13);
          local_8 = CONCAT31(local_8._1_3_,7);
          uVar9 = uVar9 | 2;
          local_58 = uVar9;
          local_3c = uVar9;
          cVar4 = (*pcVar12)(&local_48,1);
          local_35 = '\0';
          if (cVar4 != '\0') goto LAB_0046c6d6;
        }
        local_8 = 6;
        if ((uVar9 & 2) != 0) {
          uVar9 = uVar9 & 0xfffffffd;
          local_3c = uVar9;
          QString::~QString((QString *)&local_48);
        }
        if (local_35 == '\0') {
          local_4c = (*pcVar11)(&DAT_005da9b4,1);
          local_8._0_1_ = 8;
          cVar4 = (*pcVar12)(&local_4c,1);
          local_8._0_1_ = 6;
          QString::~QString((QString *)&local_4c);
          if (cVar4 == '\0') {
            local_50 = (*pcVar11)(&DAT_005da9b8,2);
            local_8._0_1_ = 9;
            cVar4 = (*pcVar12)(&local_50,1);
            local_8._0_1_ = 6;
            QString::~QString((QString *)&local_50);
            if (cVar4 != '\0') {
              pQVar7 = (QString *)QString::mid((QString *)&local_1c,(int)local_60,2);
              QString::operator=((QString *)&local_1c,pQVar7);
              pQVar7 = local_60;
              goto LAB_0046c7ad;
            }
          }
          else {
            pQVar7 = (QString *)QString::mid((QString *)&local_1c,(int)local_5c,1);
            QString::operator=((QString *)&local_1c,pQVar7);
            pQVar7 = local_5c;
LAB_0046c7ad:
            QString::~QString(pQVar7);
          }
          ppuVar14 = &local_40;
          pQVar7 = (QString *)QString::toLower((QString *)&local_1c);
          local_8 = CONCAT31(local_8._1_3_,10);
          FUN_00436f00(ppuVar14);
          uVar9 = qHash(pQVar7,*(uint *)(local_18 + 0x1c));
          piVar6 = (int *)FUN_004373e0(pQVar7,uVar9);
          if ((QHashData *)*piVar6 == local_18) {
            if (*(int *)(local_18 + 0x18) <= *(int *)(local_18 + 0xc)) {
              QHashData::rehash(local_18,*(short *)(local_18 + 0x16) + 1);
              piVar6 = (int *)FUN_004373e0(pQVar7,uVar9);
            }
            piVar8 = QHashData::allocateNode(local_18,4);
            *piVar8 = *piVar6;
            piVar8[1] = uVar9;
            QString::QString((QString *)(piVar8 + 2),pQVar7);
            *piVar6 = (int)piVar8;
            *(int *)(local_18 + 0xc) = *(int *)(local_18 + 0xc) + 1;
          }
          local_8._0_1_ = 6;
          QString::~QString((QString *)&local_40);
          QUrl::toAce(local_24);
          local_8._0_1_ = 0xb;
          QString::fromLatin1(local_20);
          local_8 = CONCAT31(local_8._1_3_,0xc);
          FUN_00436f00();
          uVar9 = qHash((QString *)local_20,*(uint *)(local_18 + 0x1c));
          piVar6 = (int *)FUN_004373e0(local_20,uVar9);
          if ((QHashData *)*piVar6 == local_18) {
            if (*(int *)(local_18 + 0x18) <= *(int *)(local_18 + 0xc)) {
              QHashData::rehash(local_18,*(short *)(local_18 + 0x16) + 1);
              piVar6 = (int *)FUN_004373e0(local_20,uVar9);
            }
            piVar8 = QHashData::allocateNode(local_18,4);
            *piVar8 = *piVar6;
            piVar8[1] = uVar9;
            QString::QString((QString *)(piVar8 + 2),(QString *)local_20);
            *piVar6 = (int)piVar8;
            *(int *)(local_18 + 0xc) = *(int *)(local_18 + 0xc) + 1;
          }
          QString::~QString((QString *)local_20);
          QByteArray::~QByteArray((QByteArray *)local_24);
          local_8 = CONCAT31(local_8._1_3_,3);
          QString::~QString((QString *)&local_1c);
          uVar9 = local_3c;
          pcVar11 = fromAscii_helper_exref;
          pcVar12 = startsWith_exref;
        }
        else {
          local_8 = CONCAT31(local_8._1_3_,3);
          QString::~QString((QString *)&local_1c);
        }
        bVar3 = QTextStream::atEnd(local_2c);
      } while (!bVar3);
    }
    QFileDevice::close((QFileDevice *)local_34);
    local_3c = (*pcVar11)(&DAT_005d25c6,0);
    local_8 = CONCAT31(local_8._1_3_,0xd);
    if (*(int *)(local_18 + 0xc) != 0) {
      FUN_00436f00();
      uVar9 = 0;
      if (*(int *)(local_18 + 0x18) != 0) {
        uVar9 = qHash((QString *)&local_3c,*(uint *)(local_18 + 0x1c));
      }
      piVar6 = (int *)FUN_004373e0(&local_3c,uVar9);
      if ((QHashData *)*piVar6 != local_18) {
        do {
          pQVar10 = *(QHashData **)*piVar6;
          if (pQVar10 == local_18) {
LAB_0046c9b5:
            local_35 = '\0';
          }
          else {
            bVar3 = operator==((QString *)(pQVar10 + 8),(QString *)((int *)*piVar6 + 2));
            local_35 = '\x01';
            if (!bVar3) goto LAB_0046c9b5;
          }
          pvVar2 = (void *)*piVar6;
          QString::~QString((QString *)((int)pvVar2 + 8));
          QHashData::freeNode(local_18,pvVar2);
          *piVar6 = (int)pQVar10;
          *(int *)(local_18 + 0xc) = *(int *)(local_18 + 0xc) + -1;
        } while (local_35 != '\0');
        QHashData::hasShrunk(local_18);
      }
    }
    QString::~QString((QString *)&local_3c);
    param_1 = local_44;
    *local_44 = local_18;
    local_18 = (QHashData *)shared_null_exref;
    QTextStream::~QTextStream(local_2c);
    QFile::~QFile(local_34);
    pQVar10 = local_18 + 8;
    local_8 = 0xe;
    piVar6 = (int *)FUN_00433ea0(pQVar10);
    if (*piVar6 == 0) goto LAB_0046ca49;
    if (*piVar6 == -1) {
      ExceptionList = local_10;
      return param_1;
    }
    piVar6 = (int *)FUN_00433eb0(pQVar10);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
  }
  else {
    *param_1 = local_18;
    local_18 = (QHashData *)shared_null_exref;
    QFile::~QFile(local_34);
    pQVar10 = local_18 + 8;
    local_8 = 2;
    piVar6 = (int *)FUN_00433ea0(pQVar10);
    if (*piVar6 == 0) goto LAB_0046ca49;
    if (*piVar6 == -1) {
      ExceptionList = local_10;
      return param_1;
    }
    piVar6 = (int *)FUN_00433eb0(pQVar10);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
  }
  if (iVar1 != 1) {
    ExceptionList = local_10;
    return param_1;
  }
LAB_0046ca49:
  QHashData::free_helper(local_18,FUN_00436e60);
  ExceptionList = local_10;
  return param_1;
}

