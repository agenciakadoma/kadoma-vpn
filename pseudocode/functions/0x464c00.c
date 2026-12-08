// rea decompile_all
// name: FUN_00464c00
// address: 0x464c00
// body: available
// range: 0x464c00-0x465131 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_00464c00(undefined4 *param_1,int *param_2,void *param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  QArrayData *pQVar5;
  undefined4 uVar6;
  int iVar7;
  QVariant *this;
  int iVar8;
  void *pvVar9;
  QListData *this_00;
  Data *pDVar10;
  Data *pDVar11;
  int *piVar12;
  QMapNodeBase *this_01;
  QString *pQVar13;
  int in_ECX;
  uint uVar14;
  QMapDataBase *this_02;
  QMapDataBase *pQVar15;
  QMapNodeBase *pQVar16;
  QModelIndex local_98 [16];
  QModelIndex local_88 [16];
  QVariant local_78 [16];
  QString local_68 [4];
  undefined4 *local_64;
  undefined4 *local_60;
  QString local_5c [4];
  QString local_58 [4];
  int *local_54;
  int local_50;
  Data *local_4c;
  QMapNodeBase *local_48;
  QArrayData *local_44;
  QMapDataBase *local_40;
  Data *local_3c;
  uint local_38;
  char local_31;
  QMapDataBase *local_30;
  QModelIndex local_2c [16];
  int local_1c;
  QMapDataBase *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059e31d;
  local_10 = ExceptionList;
  uVar4 = DAT_011299cc ^ (uint)(local_2c + 0x28);
  ExceptionList = &local_10;
  local_60 = param_1;
  local_38 = 0;
  local_64 = param_1;
  local_14 = uVar4;
  if (*(int *)(*param_2 + 4) == 0) {
    pQVar5 = QArrayData::sharedNull();
    *param_1 = pQVar5;
    ExceptionList = local_10;
    return param_1;
  }
  local_54 = (int *)(in_ECX + 0x40);
  FUN_004658f0(param_2);
  pQVar5 = QArrayData::sharedNull();
  iVar7 = *(int *)(in_ECX + 0x40);
  local_8 = 0;
  local_50 = 0;
  local_44 = pQVar5;
  uVar6 = QModelIndex::QModelIndex(local_88);
  iVar7 = (**(code **)(iVar7 + 0x38))(uVar6,uVar4);
  if (0 < iVar7) {
    uVar4 = 0;
    piVar12 = local_54;
    do {
      iVar7 = *piVar12;
      uVar6 = QModelIndex::QModelIndex(local_98);
      (**(code **)(iVar7 + 0x2c))(local_2c,local_50,0,uVar6);
      uVar6 = 0x106;
      local_30 = (QMapDataBase *)0x0;
      this = (QVariant *)QModelIndex::data(local_2c,(int)local_78);
      local_8._0_1_ = 1;
      iVar7 = FUN_00463fc0(uVar6);
      iVar8 = QVariant::userType(this);
      if (iVar7 == iVar8) {
        pvVar9 = QVariant::constData(this);
        FUN_0045f260(pvVar9);
        local_40 = local_30;
        pQVar15 = local_30;
      }
      else {
        local_18 = (QMapDataBase *)shared_null_exref;
        local_8._0_1_ = 2;
        bVar2 = QVariant::convert(this,iVar7,&local_18);
        pQVar15 = local_18;
        if (bVar2) {
          local_18 = (QMapDataBase *)shared_null_exref;
        }
        else {
          pQVar15 = (QMapDataBase *)shared_null_exref;
        }
        local_40 = pQVar15;
        local_30 = pQVar15;
        FUN_0045f710();
      }
      uVar14 = uVar4 | 0xf0;
      local_8 = CONCAT31(local_8._1_3_,4);
      local_38 = uVar14;
      QVariant::~QVariant(local_78);
      local_48 = (QMapNodeBase *)(pQVar15 + 4);
      if (*(int *)(pQVar15 + 4) < 2) {
LAB_00464db1:
        local_31 = '\0';
      }
      else {
        this_00 = (QListData *)FUN_004632a0(&local_4c);
        uVar14 = uVar4 | 0xf2;
        local_38 = uVar14;
        local_3c = (Data *)QListData::begin(this_00);
        pDVar10 = (Data *)QListData::end(this_00);
        for (pDVar11 = local_3c; pDVar11 != pDVar10; pDVar11 = pDVar11 + 4) {
          if (*(void **)pDVar11 == param_3) goto LAB_00464db1;
        }
        local_31 = '\x01';
      }
      if ((uVar14 & 2) != 0) {
        local_38 = uVar14 & 0xfffffffd;
        local_8 = CONCAT31(local_8._1_3_,5);
        piVar12 = (int *)FUN_00433ea0(local_4c);
        if (*piVar12 == 0) {
LAB_00464df4:
          QListData::dispose(local_4c);
        }
        else if (*piVar12 != -1) {
          piVar12 = (int *)FUN_00433eb0(local_4c);
          LOCK();
          iVar7 = *piVar12;
          *piVar12 = *piVar12 + -1;
          UNLOCK();
          if (iVar7 == 1) goto LAB_00464df4;
        }
        local_40 = local_30;
        uVar14 = local_38;
        pQVar15 = local_30;
      }
      if (local_31 == '\0') {
        local_38 = uVar14 | 0x200;
        local_3c = (Data *)shared_null_exref;
        local_8 = CONCAT31(local_8._1_3_,7);
        iVar7 = *(int *)local_48;
        if (*(int *)(shared_null_exref + 4) < iVar7) {
          piVar12 = (int *)FUN_00433ea0(shared_null_exref);
          if ((*piVar12 == 1) || (*piVar12 == 0)) {
            QListData::realloc((QListData *)&local_3c,iVar7);
          }
          else {
            FUN_00461ae0(iVar7);
          }
          local_40 = local_30;
          pQVar15 = local_30;
        }
        uVar4 = local_38;
        if (*(int *)(pQVar15 + 0xc) != 0) {
          this_01 = *(QMapNodeBase **)(pQVar15 + 0x14);
          pQVar16 = (QMapNodeBase *)(pQVar15 + 8);
          local_48 = pQVar16;
          if (this_01 != pQVar16) {
            do {
              FUN_00460af0(this_01 + 0xc);
              this_01 = QMapNodeBase::nextNode(this_01);
            } while (this_01 != pQVar16);
            pQVar15 = local_40;
          }
        }
        iVar7 = QListData::size((QListData *)&local_3c);
        if (iVar7 < 2) {
          pQVar13 = (QString *)QString::QString((QString *)&local_60);
          iVar7 = FUN_00461f80(&DAT_005da3d0);
          if (iVar7 != 0) {
            pQVar13 = (QString *)(iVar7 + 0x10);
          }
          QString::QString(local_58,pQVar13);
          QString::~QString((QString *)&local_60);
          pQVar13 = local_58;
          uVar4 = uVar4 | 8;
        }
        else {
          pQVar13 = (QString *)QString::QString(local_68);
          iVar7 = FUN_00461f80(&param_3);
          if (iVar7 != 0) {
            pQVar13 = (QString *)(iVar7 + 0x10);
          }
          QString::QString(local_5c,pQVar13);
          QString::~QString(local_68);
          pQVar13 = local_5c;
          uVar4 = uVar4 | 4;
        }
        QString::QString((QString *)&local_1c,pQVar13);
        if ((uVar4 & 8) != 0) {
          uVar4 = uVar4 & 0xfffffff7;
          QString::~QString(local_58);
        }
        if ((uVar4 & 4) != 0) {
          uVar4 = uVar4 & 0xfffffffb;
          QString::~QString(local_5c);
        }
        local_38 = uVar4 & 0xfffffdff;
        local_8 = CONCAT31(local_8._1_3_,10);
        piVar12 = (int *)FUN_00433ea0(local_3c);
        if (*piVar12 == 0) {
LAB_00464fe9:
          QListData::dispose(local_3c);
        }
        else if (*piVar12 != -1) {
          piVar12 = (int *)FUN_00433eb0(local_3c);
          LOCK();
          iVar7 = *piVar12;
          *piVar12 = *piVar12 + -1;
          UNLOCK();
          if (iVar7 == 1) goto LAB_00464fe9;
        }
        local_8._0_1_ = 9;
        if ((*(int *)(local_1c + 4) != 0) && (cVar3 = FUN_00461190(&local_1c), cVar3 == '\0')) {
          FUN_00460d30(&local_1c);
        }
        QString::~QString((QString *)&local_1c);
        local_8 = CONCAT31(local_8._1_3_,0xb);
        piVar12 = (int *)FUN_00433ea0(local_30);
        this_02 = local_30;
        if (*piVar12 != 0) {
          if (*piVar12 != -1) {
            piVar12 = (int *)FUN_00433eb0(local_30);
            LOCK();
            iVar7 = *piVar12;
            *piVar12 = *piVar12 + -1;
            UNLOCK();
            if (iVar7 == 1) goto LAB_0046505c;
          }
          goto LAB_0046509b;
        }
LAB_0046505c:
        iVar7 = *(int *)(pQVar15 + 0xc);
        if (iVar7 != 0) {
          QString::~QString((QString *)(iVar7 + 0x10));
          if (*(int *)(iVar7 + 4) != 0) {
            FUN_004618b0();
          }
          if (*(int *)(iVar7 + 8) != 0) {
            FUN_004618b0();
          }
          pQVar16 = *(QMapNodeBase **)(pQVar15 + 0xc);
          goto LAB_00465089;
        }
LAB_00465091:
        QMapDataBase::freeData(this_02);
      }
      else {
        local_8 = CONCAT31(local_8._1_3_,6);
        piVar12 = (int *)FUN_00433ea0(pQVar15);
        this_02 = local_30;
        if (*piVar12 == 0) {
LAB_00464e4a:
          iVar7 = *(int *)(this_02 + 0xc);
          if (iVar7 != 0) {
            QString::~QString((QString *)(iVar7 + 0x10));
            if (*(int *)(iVar7 + 4) != 0) {
              FUN_004618b0();
            }
            if (*(int *)(iVar7 + 8) != 0) {
              FUN_004618b0();
            }
            pQVar16 = *(QMapNodeBase **)(this_02 + 0xc);
LAB_00465089:
            QMapDataBase::freeTree(this_02,pQVar16,4);
          }
          goto LAB_00465091;
        }
        if (*piVar12 != -1) {
          piVar12 = (int *)FUN_00433eb0(local_30);
          LOCK();
          iVar7 = *piVar12;
          *piVar12 = *piVar12 + -1;
          UNLOCK();
          if (iVar7 == 1) goto LAB_00464e4a;
        }
      }
LAB_0046509b:
      piVar12 = local_54;
      iVar8 = local_50 + 1;
      local_8 = local_8 & 0xffffff00;
      iVar7 = *local_54;
      local_50 = iVar8;
      uVar6 = QModelIndex::QModelIndex(local_88);
      iVar7 = (**(code **)(iVar7 + 0x38))(uVar6);
      if (iVar7 <= iVar8) goto LAB_004650c9;
      uVar4 = local_38;
    } while( true );
  }
LAB_004650cf:
  puVar1 = local_64;
  *local_64 = pQVar5;
  local_44 = QArrayData::sharedNull();
  piVar12 = (int *)FUN_00433ea0(local_44);
  pQVar5 = local_44;
  if (*piVar12 != 0) {
    if (*piVar12 == -1) {
      ExceptionList = local_10;
      return puVar1;
    }
    piVar12 = (int *)FUN_00433eb0(local_44);
    LOCK();
    iVar7 = *piVar12;
    *piVar12 = *piVar12 + -1;
    UNLOCK();
    if (iVar7 != 1) {
      ExceptionList = local_10;
      return puVar1;
    }
  }
  FUN_00462070(pQVar5);
  ExceptionList = local_10;
  return puVar1;
LAB_004650c9:
  pQVar5 = local_44;
  goto LAB_004650cf;
}

