// rea decompile_all
// name: FUN_004634a0
// address: 0x4634a0
// body: available
// range: 0x4634a0-0x4638b8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004634a0(QJsonDocument *param_1)

{
  bool bVar1;
  QJsonValue *pQVar2;
  undefined4 uVar3;
  QVariant *pQVar4;
  QString *pQVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  code *pcVar10;
  code *pcVar11;
  undefined1 *puVar12;
  QTypedArrayData<unsigned_short> **ppQVar13;
  QJsonObject *pQVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  QJsonArray *pQVar17;
  QModelIndex local_10c [16];
  QVariant local_fc [16];
  QModelIndex local_ec [16];
  QVariant local_dc [16];
  QString local_cc [16];
  QString local_bc [16];
  QVariant local_ac [16];
  undefined1 local_9c [8];
  undefined4 local_94;
  int local_90;
  QString local_8c [4];
  QString local_88 [4];
  QString local_84 [4];
  QString local_80 [4];
  int local_7c;
  uint local_78;
  QTypedArrayData<unsigned_short> *local_74;
  QTypedArrayData<unsigned_short> *local_70;
  uint local_6c;
  int *local_68;
  QModelIndex local_64 [16];
  QJsonValue local_54 [16];
  QJsonArray local_44 [8];
  undefined8 local_3c;
  QJsonObject local_34 [8];
  undefined8 local_2c;
  QString local_24 [4];
  QString local_20 [4];
  QString local_1c [4];
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059df18;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_1c + 0x18);
  ExceptionList = &local_10;
  uVar7 = 0;
  local_78 = 0;
  bVar1 = QJsonDocument::isNull(param_1);
  if (!bVar1) {
    bVar1 = QJsonDocument::isArray(param_1);
    if (bVar1) {
      bVar1 = QJsonDocument::isEmpty(param_1);
      if (!bVar1) {
        pQVar17 = local_44;
        QJsonDocument::array(param_1);
        puVar16 = &local_2c;
        local_8 = 0;
        local_2c = 0;
        QJsonArray::begin(local_44);
        puVar15 = &local_3c;
        local_3c = 0;
        QJsonArray::end(local_44);
        pcVar11 = ~QJsonArray_exref;
        if (local_2c._4_4_ != local_3c._4_4_) {
          iVar6 = local_2c._4_4_;
          pcVar10 = ~QJsonValue_exref;
          do {
            local_94 = (undefined4)local_2c;
            local_90 = iVar6 * 2;
            pQVar2 = local_54;
            QJsonValueRef::toValue((QJsonValueRef *)&local_94);
            uVar7 = uVar7 | 8;
            local_8._0_1_ = 1;
            local_78 = uVar7;
            local_6c = uVar7;
            bVar1 = QJsonValue::isObject(local_54);
            if (bVar1) {
              pQVar14 = local_34;
              QJsonValue::toObject(local_54);
              local_8._0_1_ = 2;
              local_70 = QString::fromAscii_helper("code",4);
              ppQVar13 = &local_70;
              local_8._0_1_ = 3;
              pQVar2 = (QJsonValue *)QJsonObject::operator[](local_34,local_bc);
              pQVar5 = local_24;
              local_8._0_1_ = 4;
              QJsonValue::toString(pQVar2);
              (*pcVar10)(pQVar5,ppQVar13,pQVar14);
              local_8._0_1_ = 7;
              QString::~QString((QString *)&local_70);
              local_74 = QString::fromAscii_helper("keywords",8);
              ppQVar13 = &local_74;
              local_8._0_1_ = 8;
              pQVar2 = (QJsonValue *)QJsonObject::operator[](local_34,local_cc);
              puVar12 = local_9c;
              local_8._0_1_ = 9;
              uVar3 = QJsonValue::toArray(pQVar2);
              local_8._0_1_ = 10;
              FUN_00463370(local_1c,uVar3,puVar12,ppQVar13);
              (*pcVar11)();
              (*pcVar10)();
              local_8._0_1_ = 0xe;
              QString::~QString((QString *)&local_74);
              local_68 = (int *)(local_7c + 0x38);
              iVar9 = 0;
              iVar6 = *local_68;
              uVar3 = QModelIndex::QModelIndex(local_ec);
              iVar6 = (**(code **)(iVar6 + 0x38))(uVar3);
              if (0 < iVar6) {
                piVar8 = local_68;
                do {
                  iVar6 = *piVar8;
                  uVar3 = QModelIndex::QModelIndex(local_10c);
                  (**(code **)(iVar6 + 0x2c))(local_64,iVar9,0,uVar3);
                  pQVar4 = (QVariant *)QModelIndex::data(local_64,(int)local_dc);
                  local_8._0_1_ = 0xf;
                  pQVar5 = (QString *)QVariant::toString(pQVar4);
                  bVar1 = operator==(pQVar5,local_24);
                  QString::~QString(local_80);
                  local_8._0_1_ = 0xe;
                  QVariant::~QVariant(local_dc);
                  piVar8 = local_68;
                  if (bVar1) {
                    uVar3 = 0x105;
                    pQVar4 = (QVariant *)QModelIndex::data(local_64,(int)local_fc);
                    piVar8 = &local_18;
                    local_8._0_1_ = 0x10;
                    QVariant::toString(pQVar4);
                    local_8 = CONCAT31(local_8._1_3_,0x12);
                    QVariant::~QVariant(local_fc);
                    if (*(int *)(local_18 + 4) == 0) {
                      pQVar5 = (QString *)QString::QString(local_8c,local_1c);
                      uVar7 = local_6c | 1;
                    }
                    else {
                      uVar3 = FUN_0045fdb0(local_88,&local_18,&DAT_005da168,piVar8,uVar3);
                      uVar7 = local_6c;
                      local_8 = 0x14;
                      local_78 = local_6c | 2;
                      pQVar5 = (QString *)FUN_00434b90(local_84,uVar3,local_1c);
                      uVar7 = uVar7 | 6;
                    }
                    QString::QString(local_20,pQVar5);
                    local_8 = 0x15;
                    if ((uVar7 & 4) != 0) {
                      uVar7 = uVar7 & 0xfffffffb;
                      QString::~QString(local_84);
                    }
                    if ((uVar7 & 2) != 0) {
                      uVar7 = uVar7 & 0xfffffffd;
                      QString::~QString(local_88);
                    }
                    local_8._0_1_ = 0x17;
                    if ((uVar7 & 1) != 0) {
                      uVar7 = uVar7 & 0xfffffffe;
                      QString::~QString(local_8c);
                    }
                    QVariant::QVariant(local_ac,local_20);
                    local_8._0_1_ = 0x18;
                    (**(code **)(*local_68 + 0x48))(local_64,local_ac,0x105);
                    QVariant::~QVariant(local_ac);
                    QString::~QString(local_20);
                    QString::~QString((QString *)&local_18);
                    goto LAB_00463856;
                  }
                  iVar9 = iVar9 + 1;
                  iVar6 = *local_68;
                  uVar3 = QModelIndex::QModelIndex(local_ec);
                  iVar6 = (**(code **)(iVar6 + 0x38))(uVar3);
                } while (iVar9 < iVar6);
                uVar7 = local_6c;
              }
LAB_00463856:
              QString::~QString(local_1c);
              QString::~QString(local_24);
              QJsonObject::~QJsonObject(local_34);
              pcVar10 = ~QJsonValue_exref;
              local_8 = (uint)local_8._1_3_ << 8;
              QJsonValue::~QJsonValue(local_54);
              pcVar11 = ~QJsonArray_exref;
            }
            else {
              local_8 = (uint)local_8._1_3_ << 8;
              (*pcVar10)(pQVar2,puVar15);
            }
            iVar6 = local_2c._4_4_ + 1;
            local_2c = CONCAT44(iVar6,(undefined4)local_2c);
          } while (iVar6 != local_3c._4_4_);
        }
        (*pcVar11)(puVar15,puVar16,pQVar17);
      }
    }
  }
  ExceptionList = local_10;
  return;
}

