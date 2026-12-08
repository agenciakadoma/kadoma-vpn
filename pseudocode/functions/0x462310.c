// rea decompile_all
// name: FUN_00462310
// address: 0x462310
// body: available
// range: 0x462310-0x4631b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QString * FUN_00462310(QJsonDocument *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  QStandardItem *pQVar4;
  QJsonValue *pQVar5;
  undefined4 uVar6;
  QString *pQVar7;
  QString *pQVar8;
  QMapDataBase *pQVar9;
  QMapDataBase *pQVar10;
  int *piVar11;
  int in_ECX;
  QStandardItem *pQVar12;
  QMapDataBase *pQVar13;
  byte bVar14;
  QJsonArray *pQVar15;
  uint uVar16;
  QJsonArray *pQVar17;
  QStandardItem *pQVar18;
  code *pcVar19;
  QString *pQVar20;
  QVariant *pQVar21;
  QTypedArrayData<unsigned_short> **ppQVar22;
  QTypedArrayData<unsigned_short> **ppQVar23;
  QStandardItem *pQStack_25c;
  QString local_23c [16];
  undefined1 local_22c [16];
  QJsonValue local_21c [16];
  QString local_20c [16];
  QString local_1fc [16];
  QVariant local_1ec [16];
  QString local_1dc [16];
  QVariant local_1cc [16];
  QString local_1bc [16];
  QString local_1ac [16];
  QString local_19c [16];
  QJsonValue local_18c [16];
  QVariant local_17c [16];
  QVariant local_16c [16];
  QVariant local_15c [16];
  QJsonArray local_14c [32];
  QJsonArray local_12c [8];
  QJsonArray local_124 [8];
  QJsonArray local_11c [8];
  QJsonObject *local_114;
  uint local_110;
  undefined4 local_10c;
  int local_108;
  QString local_104 [4];
  QString local_100 [4];
  QString local_fc [4];
  QString local_f8 [4];
  QString local_f4 [4];
  QString local_f0 [4];
  QString local_ec [4];
  QStandardItem *local_e8;
  QJsonArray *local_e4;
  QString local_e0 [4];
  QString local_dc [4];
  QString local_d8 [4];
  QString *local_d4;
  QTypedArrayData<unsigned_short> *local_d0;
  QTypedArrayData<unsigned_short> *local_cc;
  undefined4 local_c8;
  QTypedArrayData<unsigned_short> *local_c4;
  QTypedArrayData<unsigned_short> *local_c0;
  QTypedArrayData<unsigned_short> *local_bc;
  QTypedArrayData<unsigned_short> *local_b8;
  QTypedArrayData<unsigned_short> *local_b4;
  QTypedArrayData<unsigned_short> *local_b0;
  QString local_ac [4];
  int local_a8;
  int local_a4;
  QString local_a0 [4];
  QString local_9c [4];
  int local_98;
  QString local_94 [4];
  QString local_90 [4];
  int local_8c;
  int local_88;
  QString local_84 [4];
  QString local_80 [4];
  QJsonArray *local_7c;
  int *local_78;
  int local_74;
  QString *local_70;
  QStandardItem *local_6c;
  QStandardItem *local_68;
  QJsonArray *local_64;
  QJsonArray *local_60;
  QString local_5c [16];
  QJsonObject local_4c [8];
  QString local_44 [4];
  undefined8 local_40;
  QJsonArray local_38 [8];
  undefined8 local_30;
  QJsonObject local_28 [8];
  QJsonObject *local_20;
  QStandardItem *pQStack_1c;
  QMapDataBase *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059dd3c;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_28 + 0x24);
  ExceptionList = &local_10;
  pQVar15 = (QJsonArray *)0x0;
  local_64 = (QJsonArray *)0x0;
  if (param_1 == (QJsonDocument *)0x0) {
    pQVar8 = local_100;
  }
  else {
    local_74 = in_ECX;
    QJsonDocument::object(param_1);
    local_8._0_1_ = 0;
    local_8._1_3_ = 0;
    local_20 = (QJsonObject *)0x0;
    pQStack_1c = (QStandardItem *)0x0;
    QJsonObject::begin(local_4c);
    pQStack_25c = (QStandardItem *)0x46238c;
    iVar3 = QJsonObject::end(local_4c);
    if (pQStack_1c != *(QStandardItem **)(iVar3 + 4)) {
      local_78 = (int *)(in_ECX + 0x10);
      pcVar19 = operator<_exref;
      do {
        local_114 = local_20;
        local_110 = (int)pQStack_1c * 2 | 1;
        pQStack_25c = (QStandardItem *)local_11c;
        local_7c = (QJsonArray *)QJsonValueRef::toArray((QJsonValueRef *)&local_114);
        local_8._0_1_ = 1;
        pQVar18 = pQStack_1c;
        QJsonObject::keyAt(local_20,(int)local_80);
        local_8._0_1_ = 2;
        FUN_00461a30(pQVar18);
        pQVar4 = (QStandardItem *)FUN_00461fd0(local_80);
        if (pQVar4 == (QStandardItem *)0x0) {
          local_60 = (QJsonArray *)QJsonArray::QJsonArray(local_14c);
          piVar11 = local_78;
          local_8._0_1_ = 3;
          FUN_00461a30(pQVar18);
          local_68 = (QStandardItem *)0x0;
          local_88 = CONCAT31(local_88._1_3_,1);
          pQVar4 = *(QStandardItem **)(*piVar11 + 0xc);
          if (*(QStandardItem **)(*piVar11 + 0xc) == (QStandardItem *)0x0) {
LAB_004624af:
            pQStack_25c = (QStandardItem *)0x4624c7;
            pQVar4 = (QStandardItem *)FUN_00461510();
          }
          else {
            do {
              local_6c = pQVar4;
              cVar1 = (*pcVar19)();
              if (cVar1 == '\0') {
                local_88 = CONCAT31(local_88._1_3_,1);
                pQVar18 = *(QStandardItem **)(pQVar4 + 4);
                local_68 = pQVar4;
              }
              else {
                pQVar18 = *(QStandardItem **)(pQVar4 + 8);
                local_88 = (uint)local_88._1_3_ << 8;
              }
              pQVar4 = pQVar18;
            } while (pQVar18 != (QStandardItem *)0x0);
            if ((local_68 == (QStandardItem *)0x0) ||
               (cVar1 = (*pcVar19)(), pQVar4 = local_68, cVar1 != '\0')) goto LAB_004624af;
            QJsonArray::operator=((QJsonArray *)(local_68 + 0x10),local_60);
          }
          QJsonArray::~QJsonArray(local_14c);
        }
        QJsonArray::operator=((QJsonArray *)(pQVar4 + 0x10),local_7c);
        QString::~QString(local_80);
        local_8 = (uint)local_8._1_3_ << 8;
        QJsonArray::~QJsonArray(local_11c);
        QJsonObject::keyAt(local_20,(int)local_84);
        pQVar15 = (QJsonArray *)((uint)pQVar15 | 3);
        local_8._0_1_ = 4;
        FUN_00461a30();
        pQVar4 = (QStandardItem *)FUN_00461fd0();
        if (pQVar4 == (QStandardItem *)0x0) {
          local_60 = (QJsonArray *)QJsonArray::QJsonArray(local_124);
          piVar11 = local_78;
          local_8._0_1_ = 5;
          FUN_00461a30();
          local_68 = (QStandardItem *)0x0;
          local_8c = CONCAT31(local_8c._1_3_,1);
          pQVar4 = *(QStandardItem **)(*piVar11 + 0xc);
          if (*(QStandardItem **)(*piVar11 + 0xc) == (QStandardItem *)0x0) {
LAB_004625c6:
            pQStack_25c = (QStandardItem *)local_84;
            pQVar4 = (QStandardItem *)FUN_00461510();
          }
          else {
            do {
              local_6c = pQVar4;
              cVar1 = (*pcVar19)();
              if (cVar1 == '\0') {
                local_8c = CONCAT31(local_8c._1_3_,1);
                pQVar18 = *(QStandardItem **)(pQVar4 + 4);
                local_68 = pQVar4;
              }
              else {
                pQVar18 = *(QStandardItem **)(pQVar4 + 8);
                local_8c = (uint)local_8c._1_3_ << 8;
              }
              pQVar4 = pQVar18;
            } while (pQVar18 != (QStandardItem *)0x0);
            if ((local_68 == (QStandardItem *)0x0) ||
               (cVar1 = (*pcVar19)(), pQVar4 = local_68, cVar1 != '\0')) goto LAB_004625c6;
            QJsonArray::operator=((QJsonArray *)(local_68 + 0x10),local_60);
          }
          QJsonArray::~QJsonArray(local_124);
        }
        pQVar17 = (QJsonArray *)(pQVar4 + 0x10);
        local_8._0_1_ = 0;
        local_e4 = pQVar17;
        QString::~QString(local_84);
        local_40 = 0;
        QJsonArray::begin(pQVar17);
        iVar3 = QJsonArray::end(pQVar17);
        if (local_40._4_4_ != *(int *)(iVar3 + 4)) {
          pcVar19 = ~QJsonObject_exref;
          do {
            local_10c = (undefined4)local_40;
            local_108 = local_40._4_4_ * 2;
            pQStack_25c = (QStandardItem *)0x462662;
            QJsonValueRef::toObject((QJsonValueRef *)&local_10c);
            pQStack_25c = (QStandardItem *)&DAT_010bba89;
            pQVar4 = (QStandardItem *)FUN_00595419(8);
            local_8._0_1_ = 7;
            local_e8 = pQVar4;
            if (pQVar4 == (QStandardItem *)0x0) {
              pQVar4 = (QStandardItem *)0x0;
              local_68 = (QStandardItem *)0x0;
            }
            else {
              pQStack_25c = (QStandardItem *)0x46268c;
              local_68 = pQVar4;
              QStandardItem::QStandardItem(pQVar4);
              *(undefined ***)pQVar4 = QStandardItem::vftable;
            }
            local_8._0_1_ = 6;
            if (pQVar4 == (QStandardItem *)0x0) {
              pQStack_25c = (QStandardItem *)0x463166;
              (*pcVar19)();
              bVar14 = 0;
              goto LAB_0046318f;
            }
            pQStack_25c = pQStack_1c;
            QJsonObject::keyAt(local_20,(int)local_ac);
            pQVar15 = (QJsonArray *)((uint)pQVar15 | 4);
            local_8._0_1_ = 8;
            local_60 = pQVar15;
            QVariant::QVariant(local_15c,local_ac);
            local_8._0_1_ = 9;
            (**(code **)(*(int *)pQVar4 + 8))(local_15c,0x101);
            QVariant::~QVariant(local_15c);
            local_8._0_1_ = 6;
            QString::~QString(local_ac);
            local_b0 = QString::fromAscii_helper("keywords",8);
            ppQVar22 = &local_b0;
            local_8._0_1_ = 10;
            pQVar5 = (QJsonValue *)QJsonObject::value(local_28,local_19c);
            pQVar17 = local_12c;
            local_8._0_1_ = 0xb;
            uVar6 = QJsonValue::toArray(pQVar5);
            local_8._0_1_ = 0xc;
            FUN_00463370(local_44,uVar6,pQVar17,ppQVar22);
            QJsonArray::~QJsonArray(local_12c);
            QJsonValue::~QJsonValue((QJsonValue *)local_19c);
            local_8._0_1_ = 0x10;
            QString::~QString((QString *)&local_b0);
            QVariant::QVariant(local_16c,local_44);
            local_8._0_1_ = 0x11;
            (**(code **)(*(int *)pQVar4 + 8))(local_16c,0x104);
            local_8._0_1_ = 0x10;
            QVariant::~QVariant(local_16c);
            local_b8 = QString::fromAscii_helper("char",4);
            local_8._0_1_ = 0x12;
            local_b4 = QString::fromAscii_helper("code",4);
            ppQVar22 = &local_b8;
            local_8._0_1_ = 0x13;
            pQVar5 = (QJsonValue *)QJsonObject::value(local_28,local_1bc);
            pQVar8 = local_fc;
            local_8._0_1_ = 0x14;
            local_7c = (QJsonArray *)QJsonValue::toString(pQVar5);
            ppQVar23 = &local_b4;
            local_8._0_1_ = 0x15;
            pQVar5 = (QJsonValue *)QJsonObject::value(local_28,local_1ac);
            pQVar20 = local_100;
            local_8._0_1_ = 0x16;
            pQVar7 = (QString *)QJsonValue::toString(pQVar5);
            local_8._0_1_ = 0x17;
            local_64 = (QJsonArray *)pQVar7;
            FUN_00437070(pQVar20,ppQVar23,pQVar8,ppQVar22);
            pQVar4 = (QStandardItem *)FUN_004374a0(pQVar7);
            if (pQVar4 == (QStandardItem *)0x0) {
              local_70 = (QString *)QString::QString(local_104);
              iVar3 = local_74;
              local_8._0_1_ = 0x18;
              FUN_00437070(pQVar20);
              pQVar17 = local_64;
              local_a8 = CONCAT31(local_a8._1_3_,1);
              pQVar18 = *(QStandardItem **)(*(int *)(iVar3 + 0x14) + 0xc);
              pQVar12 = (QStandardItem *)(*(int *)(iVar3 + 0x14) + 8);
              if (pQVar18 == (QStandardItem *)0x0) {
LAB_004628fd:
                pQVar4 = (QStandardItem *)FUN_00436de0(local_64,local_70,pQVar12,local_a8);
              }
              else {
                do {
                  local_6c = pQVar18;
                  bVar2 = operator<((QString *)(pQVar18 + 0xc),(QString *)pQVar17);
                  pQVar15 = local_60;
                  if (bVar2) {
                    pQVar12 = *(QStandardItem **)(pQVar18 + 8);
                    local_a8 = (uint)local_a8._1_3_ << 8;
                  }
                  else {
                    local_a8 = CONCAT31(local_a8._1_3_,1);
                    pQVar12 = *(QStandardItem **)(pQVar18 + 4);
                    pQVar4 = pQVar18;
                  }
                  pQVar18 = pQVar12;
                } while (pQVar12 != (QStandardItem *)0x0);
                if ((pQVar4 == (QStandardItem *)0x0) ||
                   (bVar2 = operator<((QString *)local_64,(QString *)(pQVar4 + 0xc)), bVar2)) {
                  pQVar12 = local_6c;
                  goto LAB_004628fd;
                }
                QString::operator=((QString *)(pQVar4 + 0x10),local_70);
              }
              QString::~QString(local_104);
            }
            QString::operator=((QString *)(pQVar4 + 0x10),(QString *)local_7c);
            QString::~QString(local_100);
            QJsonValue::~QJsonValue((QJsonValue *)local_1ac);
            QString::~QString(local_fc);
            QJsonValue::~QJsonValue((QJsonValue *)local_1bc);
            QString::~QString((QString *)&local_b4);
            local_8._0_1_ = 0x10;
            QString::~QString((QString *)&local_b8);
            local_bc = QString::fromAscii_helper("code",4);
            ppQVar22 = &local_bc;
            local_8._0_1_ = 0x19;
            pQVar5 = (QJsonValue *)QJsonObject::value(local_28,local_1dc);
            pQVar21 = local_1cc;
            local_8._0_1_ = 0x1a;
            uVar6 = QJsonValue::toVariant(pQVar5);
            pQVar4 = local_68;
            local_8._0_1_ = 0x1b;
            (**(code **)(*(int *)local_68 + 8))(uVar6,0x103,pQVar21,ppQVar22);
            QVariant::~QVariant(local_1cc);
            QJsonValue::~QJsonValue((QJsonValue *)local_1dc);
            local_8._0_1_ = 0x10;
            QString::~QString((QString *)&local_bc);
            local_c0 = QString::fromAscii_helper("char",4);
            ppQVar22 = &local_c0;
            local_8._0_1_ = 0x1c;
            pQVar5 = (QJsonValue *)QJsonObject::value(local_28,local_1fc);
            pQVar21 = local_1ec;
            local_8._0_1_ = 0x1d;
            uVar6 = QJsonValue::toVariant(pQVar5);
            local_8._0_1_ = 0x1e;
            (**(code **)(*(int *)pQVar4 + 8))(uVar6,0x102,pQVar21,ppQVar22);
            QVariant::~QVariant(local_1ec);
            QJsonValue::~QJsonValue((QJsonValue *)local_1fc);
            local_8._0_1_ = 0x10;
            QString::~QString((QString *)&local_c0);
            local_c4 = QString::fromAscii_helper("types",5);
            local_8._0_1_ = 0x1f;
            QJsonObject::value(local_28,local_5c);
            local_8._0_1_ = 0x21;
            QString::~QString((QString *)&local_c4);
            QJsonValue::toArray((QJsonValue *)local_5c);
            local_18 = (QMapDataBase *)shared_null_exref;
            local_8._0_1_ = 0x23;
            local_cc = QString::fromAscii_helper("code",4);
            local_8._0_1_ = 0x24;
            pQVar5 = (QJsonValue *)QJsonObject::value(local_28,local_20c);
            local_8._0_1_ = 0x25;
            pQVar8 = (QString *)QJsonValue::toString(pQVar5);
            iVar3 = local_74;
            local_8._0_1_ = 0x27;
            QString::QString(local_94,(QString *)(local_74 + 8));
            local_64 = (QJsonArray *)((uint)pQVar15 | 8);
            QString::append(local_94,pQVar8);
            local_8._0_1_ = 0x28;
            QString::QString(local_90,local_94);
            local_64 = (QJsonArray *)((uint)pQVar15 | 0x18);
            QString::append(local_90,(QString *)(iVar3 + 0xc));
            FUN_00461950();
            pQVar9 = (QMapDataBase *)FUN_00461f80(&DAT_005da3d0);
            if (pQVar9 == (QMapDataBase *)0x0) {
              local_70 = (QString *)QString::QString(local_f8);
              local_8._0_1_ = 0x29;
              FUN_00461950();
              local_c8 = CONCAT31(local_c8._1_3_,1);
              pQVar10 = local_18 + 8;
              pQVar13 = *(QMapDataBase **)(local_18 + 0xc);
              if (*(QMapDataBase **)(local_18 + 0xc) == (QMapDataBase *)0x0) {
LAB_00462be7:
                pQVar9 = (QMapDataBase *)FUN_004614d0(&DAT_005da3d0,local_70,pQVar10,local_c8);
              }
              else {
                do {
                  pQVar10 = pQVar13;
                  if (*(int *)(pQVar10 + 0xc) < -1) {
                    pQVar13 = *(QMapDataBase **)(pQVar10 + 8);
                  }
                  else {
                    pQVar13 = *(QMapDataBase **)(pQVar10 + 4);
                    pQVar9 = pQVar10;
                  }
                } while (pQVar13 != (QMapDataBase *)0x0);
                local_c8 = CONCAT31(local_c8._1_3_,-2 < *(int *)(pQVar10 + 0xc));
                if ((pQVar9 == (QMapDataBase *)0x0) || (*(uint *)(pQVar9 + 0xc) < 0x80000000))
                goto LAB_00462be7;
                QString::operator=((QString *)(pQVar9 + 0x10),local_70);
              }
              QString::~QString(local_f8);
            }
            QString::operator=((QString *)(pQVar9 + 0x10),local_90);
            QString::~QString(local_90);
            uVar16 = (uint)pQVar15 & 0xffffffe7;
            QString::~QString(local_94);
            QString::~QString(local_f0);
            pcVar19 = ~QJsonValue_exref;
            QJsonValue::~QJsonValue((QJsonValue *)local_20c);
            local_8 = CONCAT31(local_8._1_3_,0x23);
            QString::~QString((QString *)&local_cc);
            pQVar15 = (QJsonArray *)0x0;
            local_60 = (QJsonArray *)0x0;
            iVar3 = QJsonArray::size(local_38);
            if (0 < iVar3) {
              do {
                pQVar5 = (QJsonValue *)QJsonArray::operator[](local_38,(int)local_21c);
                local_8._0_1_ = 0x2a;
                pQVar8 = (QString *)QJsonValue::toString(pQVar5);
                local_8._0_1_ = 0x2c;
                QString::QString(local_a0,(QString *)(local_74 + 8));
                local_64 = (QJsonArray *)(uVar16 | 0x20);
                QString::append(local_a0,pQVar8);
                local_8._0_1_ = 0x2d;
                QString::QString(local_9c,local_a0);
                local_64 = (QJsonArray *)(uVar16 | 0x60);
                QString::append(local_9c,(QString *)(local_74 + 0xc));
                FUN_00461950();
                pQVar9 = (QMapDataBase *)FUN_00461f80(&local_60);
                if (pQVar9 == (QMapDataBase *)0x0) {
                  local_70 = (QString *)QString::QString(local_ec);
                  local_8._0_1_ = 0x2e;
                  FUN_00461950();
                  local_98 = CONCAT31(local_98._1_3_,1);
                  pQVar10 = local_18 + 8;
                  pQVar13 = *(QMapDataBase **)(local_18 + 0xc);
                  if (*(QMapDataBase **)(local_18 + 0xc) == (QMapDataBase *)0x0) {
LAB_00462d7c:
                    pQVar9 = (QMapDataBase *)FUN_004614d0(&local_60,local_70,pQVar10,local_98);
                  }
                  else {
                    do {
                      pQVar10 = pQVar13;
                      if (*(int *)(pQVar10 + 0xc) < (int)pQVar15) {
                        pQVar13 = *(QMapDataBase **)(pQVar10 + 8);
                        local_98 = (uint)local_98._1_3_ << 8;
                      }
                      else {
                        local_98 = CONCAT31(local_98._1_3_,1);
                        pQVar13 = *(QMapDataBase **)(pQVar10 + 4);
                        pQVar9 = pQVar10;
                      }
                    } while (pQVar13 != (QMapDataBase *)0x0);
                    if ((pQVar9 == (QMapDataBase *)0x0) || ((int)pQVar15 < *(int *)(pQVar9 + 0xc)))
                    goto LAB_00462d7c;
                    QString::operator=((QString *)(pQVar9 + 0x10),local_70);
                  }
                  QString::~QString(local_ec);
                }
                QString::operator=((QString *)(pQVar9 + 0x10),local_9c);
                QString::~QString(local_9c);
                uVar16 = uVar16 & 0xffffff9f;
                QString::~QString(local_a0);
                QString::~QString(local_f4);
                pcVar19 = ~QJsonValue_exref;
                local_8 = CONCAT31(local_8._1_3_,0x23);
                QJsonValue::~QJsonValue(local_21c);
                pQVar15 = pQVar15 + 1;
                local_60 = pQVar15;
                iVar3 = QJsonArray::size(local_38);
              } while ((int)pQVar15 < iVar3);
            }
            iVar3 = FUN_00463fc0();
            QVariant::QVariant(local_17c,iVar3,&local_18,0);
            pQVar15 = (QJsonArray *)(uVar16 | 0x80);
            local_8._0_1_ = 0x2f;
            local_64 = pQVar15;
            (**(code **)(*(int *)local_68 + 8))(local_17c,0x106);
            local_8 = CONCAT31(local_8._1_3_,0x23);
            QVariant::~QVariant(local_17c);
            local_30 = 0;
            QJsonArray::begin(local_38);
            iVar3 = QJsonArray::end(local_38);
            if (local_30._4_4_ != (QStandardItem *)*(int *)(iVar3 + 4)) {
              do {
                pQStack_25c = (QStandardItem *)0x462e8d;
                local_d0 = QString::fromAscii_helper("char",4);
                local_8._0_1_ = 0x30;
                pQStack_25c = (QStandardItem *)0x462eb1;
                pQVar5 = (QJsonValue *)QJsonObject::value(local_28,local_23c);
                local_8._0_1_ = 0x31;
                pQStack_25c = (QStandardItem *)0x462ec6;
                local_d4 = (QString *)QJsonValue::toString(pQVar5);
                pQStack_25c = local_30._4_4_;
                local_8._0_1_ = 0x32;
                pQVar5 = (QJsonValue *)QJsonArray::at((QJsonArray *)local_30,(int)local_22c);
                local_8._0_1_ = 0x33;
                QJsonValue::QJsonValue(local_18c,pQVar5);
                pQVar15 = (QJsonArray *)((uint)pQVar15 | 0x100);
                local_64 = pQVar15;
                local_60 = pQVar15;
                (*pcVar19)();
                local_8._0_1_ = 0x34;
                local_6c = (QStandardItem *)QJsonValue::toString(local_18c);
                iVar3 = local_74;
                local_8._0_1_ = 0x35;
                FUN_00437070();
                pQVar8 = (QString *)FUN_004374a0();
                if (pQVar8 == (QString *)0x0) {
                  local_7c = (QJsonArray *)QString::QString(local_d8);
                  local_8._0_1_ = 0x36;
                  FUN_00437070();
                  pQVar4 = local_6c;
                  local_a4 = CONCAT31(local_a4._1_3_,1);
                  pQVar20 = *(QString **)(*(int *)(iVar3 + 0x14) + 0xc);
                  if (pQVar20 == (QString *)0x0) {
LAB_00462fd2:
                    pQStack_25c = local_6c;
                    pQVar8 = (QString *)FUN_00436de0();
                  }
                  else {
                    do {
                      local_70 = pQVar20;
                      bVar2 = operator<(pQVar20 + 0xc,(QString *)pQVar4);
                      pQVar15 = local_60;
                      if (bVar2) {
                        pQVar7 = *(QString **)(pQVar20 + 8);
                        local_a4 = (uint)local_a4._1_3_ << 8;
                      }
                      else {
                        local_a4 = CONCAT31(local_a4._1_3_,1);
                        pQVar7 = *(QString **)(pQVar20 + 4);
                        pQVar8 = pQVar20;
                      }
                      pQVar20 = pQVar7;
                    } while (pQVar7 != (QString *)0x0);
                    if ((pQVar8 == (QString *)0x0) ||
                       (bVar2 = operator<((QString *)local_6c,pQVar8 + 0xc), bVar2))
                    goto LAB_00462fd2;
                    QString::operator=(pQVar8 + 0x10,(QString *)local_7c);
                  }
                  QString::~QString(local_d8);
                }
                QString::operator=(pQVar8 + 0x10,local_d4);
                QString::~QString(local_dc);
                pcVar19 = ~QJsonValue_exref;
                QJsonValue::~QJsonValue(local_18c);
                QString::~QString(local_e0);
                QJsonValue::~QJsonValue((QJsonValue *)local_23c);
                local_8 = CONCAT31(local_8._1_3_,0x23);
                QString::~QString((QString *)&local_d0);
                local_30 = CONCAT44((int)local_30._4_4_ + 1,(QJsonArray *)local_30);
                iVar3 = QJsonArray::end(local_38);
              } while (local_30._4_4_ != (QStandardItem *)*(int *)(iVar3 + 4));
            }
            QStandardItemModel::appendRow((QStandardItemModel *)(local_74 + 0x38),local_68);
            local_8 = CONCAT31(local_8._1_3_,0x37);
            piVar11 = (int *)FUN_00433ea0();
            if (*piVar11 == 0) {
LAB_004630a7:
              pQVar9 = local_18;
              iVar3 = *(int *)(local_18 + 0xc);
              if (iVar3 != 0) {
                QString::~QString((QString *)(iVar3 + 0x10));
                if (*(int *)(iVar3 + 4) != 0) {
                  FUN_004618b0();
                }
                if (*(int *)(iVar3 + 8) != 0) {
                  FUN_004618b0();
                }
                pQStack_25c = (QStandardItem *)0x4630df;
                QMapDataBase::freeTree(pQVar9,*(QMapNodeBase **)(pQVar9 + 0xc),4);
              }
              QMapDataBase::freeData(pQVar9);
            }
            else if (*piVar11 != -1) {
              piVar11 = (int *)FUN_00433eb0();
              LOCK();
              iVar3 = *piVar11;
              *piVar11 = *piVar11 + -1;
              UNLOCK();
              if (iVar3 == 1) goto LAB_004630a7;
            }
            QJsonArray::~QJsonArray(local_38);
            QJsonValue::~QJsonValue((QJsonValue *)local_5c);
            QString::~QString(local_44);
            pcVar19 = ~QJsonObject_exref;
            local_8._0_1_ = 0;
            QJsonObject::~QJsonObject(local_28);
            local_40 = CONCAT44(local_40._4_4_ + 1,(undefined4)local_40);
            iVar3 = QJsonArray::end(local_e4);
            pQVar15 = local_64;
          } while (local_40._4_4_ != *(int *)(iVar3 + 4));
          pcVar19 = operator<_exref;
        }
        pQStack_1c = pQStack_1c + 1;
        pQStack_25c = (QStandardItem *)0x463151;
        iVar3 = QJsonObject::end(local_4c);
      } while (pQStack_1c != *(QStandardItem **)(iVar3 + 4));
    }
    pcVar19 = ~QJsonObject_exref;
    pQStack_25c = pQStack_1c;
    FUN_004eb120(&pQStack_25c);
    FUN_004648c0();
    pQStack_25c = (QStandardItem *)0x46318d;
    FUN_004631c0();
    bVar14 = 1;
LAB_0046318f:
    pQStack_25c = (QStandardItem *)0x463194;
    (*pcVar19)();
    pQVar8 = (QString *)(uint)bVar14;
  }
  ExceptionList = local_10;
  return pQVar8;
}

