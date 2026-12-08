// rea decompile_all
// name: FUN_0043b150
// address: 0x43b150
// body: available
// range: 0x43b150-0x43bb9a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0043b150(void **param_1)

{
  void *pvVar1;
  char cVar2;
  undefined1 uVar3;
  bool bVar4;
  DWORD DVar5;
  int iVar6;
  int iVar7;
  __uint64 *p_Var8;
  undefined4 *puVar9;
  QColor *this;
  QString *pQVar10;
  undefined4 uVar11;
  QObject *pQVar12;
  QObject *in_ECX;
  void **ppvVar13;
  QObject **ppQVar14;
  undefined1 auStack_fe [2];
  QVariant local_f0 [16];
  QVariant local_e0 [16];
  QVariant local_d0 [16];
  QObject *local_c0;
  int local_b8;
  void **local_b4;
  undefined4 *local_b0;
  int local_ac;
  QObject *local_a8;
  QObject *local_a4;
  QVariant local_a0 [8];
  code *local_98;
  undefined4 local_94;
  QVariant local_90 [8];
  code *local_88;
  undefined4 local_84;
  QVariant local_80 [8];
  code *local_78;
  undefined4 local_74;
  code *local_70;
  undefined4 local_6c;
  code *local_68;
  undefined4 local_64;
  code *local_60;
  undefined4 local_5c;
  code *local_58;
  undefined4 local_54;
  QObject *local_50;
  QObject *local_4c;
  QObject *local_48 [5];
  code **local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  QObject **local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  QObject *local_8;
  
  local_8 = (QObject *)0xffffffff;
  puStack_c = &LAB_005985a4;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_48 + 0x11);
  ExceptionList = &local_10;
  local_b4 = param_1;
  local_a4 = in_ECX;
  QObject::QObject(in_ECX,(QObject *)0x0);
  local_8 = (QObject *)0x0;
  QStandardItem::QStandardItem((QStandardItem *)(in_ECX + 8));
  *(undefined ***)in_ECX = CChatListModelItem::vftable;
  pQVar12 = in_ECX + 0x10;
  *(undefined ***)(in_ECX + 8) = CChatListModelItem::vftable;
  *(int *)pQVar12 = 0;
  if (param_1 == (void **)0x0) {
    ppvVar13 = (void **)0x0;
  }
  else {
    ppvVar13 = param_1 + 2;
    if (ppvVar13 != (void **)0x0) {
      LOCK();
      param_1[3] = (void *)((int)param_1[3] + 1);
      UNLOCK();
    }
  }
  LOCK();
  local_48[0] = *(QObject **)pQVar12;
  *(void ***)pQVar12 = ppvVar13;
  UNLOCK();
  if (local_48[0] != (QObject *)0x0) {
    LOCK();
    pQVar12 = local_48[0] + 4;
    iVar6 = *(int *)pQVar12;
    *(int *)pQVar12 = *(int *)pQVar12 + -1;
    UNLOCK();
    if (iVar6 + -1 < 0) {
      DVar5 = GetLastError();
      (*(code *)**(undefined4 **)local_48[0])();
      SetLastError(DVar5);
      param_1 = local_b4;
    }
  }
  local_8 = (QObject *)CONCAT31(local_8._1_3_,2);
  local_4c = (QObject *)(param_1 + 4);
  FUN_00568c80();
  pQVar12 = local_4c;
  in_ECX[0x1c] = (QObject)0x0;
  if (param_1 == (void **)0x0) {
    ExceptionList = local_10;
    return;
  }
  cVar2 = (**(code **)((int)*(void **)local_4c + 8))();
  if (cVar2 == '\0') {
    ExceptionList = local_10;
    return;
  }
  if (((byte)DAT_0112dc40 & 1) != 0) {
    local_58 = *(code **)(in_ECX + 0x14);
    local_54 = *(undefined4 *)(in_ECX + 0x18);
    local_34 = &local_58;
    local_24 = local_48;
    local_30 = 0;
    local_2c = 8;
    local_28 = 0;
    local_20 = 0;
    local_1c = 4;
    local_18 = 0;
    local_48[0] = in_ECX;
    FUN_0043ae20(&DAT_01112030,&DAT_005d8d60,0);
  }
  (**(code **)((int)*(void **)pQVar12 + 0x20))();
  FUN_0043d370();
  iVar6 = (**(code **)((int)*(void **)pQVar12 + 0xc))();
  local_ac._0_1_ = (QObject)(iVar6 == 0);
  QVariant::QVariant(local_80,iVar6 == 0);
  local_8._0_1_ = 3;
  QStandardItem::setData((QStandardItem *)(in_ECX + 8),local_80,0x101);
  local_8._0_1_ = 2;
  QVariant::~QVariant(local_80);
  iVar7 = (**(code **)((int)*(void **)local_4c + 0xc))();
  local_ac._0_1_ = (QObject)(iVar7 == 2);
  QVariant::QVariant(local_a0,(bool)local_ac._0_1_);
  local_8._0_1_ = 4;
  QStandardItem::setData((QStandardItem *)(in_ECX + 8),local_a0,0x10a);
  local_8._0_1_ = 2;
  QVariant::~QVariant(local_a0);
  p_Var8 = (__uint64 *)FUN_00568c80();
  QVariant::QVariant(local_90,*p_Var8);
  local_8._0_1_ = 5;
  QStandardItem::setData((QStandardItem *)(in_ECX + 8),local_90,0x102);
  local_8._0_1_ = 2;
  QVariant::~QVariant(local_90);
  FUN_00568c80(auStack_fe + -10);
  FUN_004eae30(&local_60);
  FUN_00568ce0();
  uVar3 = FUN_0043ae70();
  ppvVar13 = local_b4;
  local_ac = CONCAT31(local_ac._1_3_,uVar3);
  if (iVar6 != 0) {
    iVar6 = __RTDynamicCast(local_b4,0,&rvpn::chat::CAbstractChat::RTTI_Type_Descriptor);
    if (iVar6 == 0) {
      ExceptionList = local_10;
      return;
    }
    FUN_0056a4f0();
    FUN_0043d660();
    local_4c = (QObject *)0x0;
    FUN_0056a480();
    local_8._0_1_ = 0xe;
    ppQVar14 = &local_4c;
    LOCK();
    if (local_4c == (QObject *)0x0) {
      local_4c = (QObject *)0x0;
    }
    UNLOCK();
    if (local_4c == (QObject *)0x0) goto LAB_0043b6c7;
    LOCK();
    if (local_4c == (QObject *)0x0) {
      local_4c = (QObject *)0x0;
    }
    UNLOCK();
    iVar6 = FUN_0056fe50();
    local_ac = CONCAT31(local_ac._1_3_,(byte)local_ac._0_1_ & -(iVar6 != 0));
    LOCK();
    if (local_4c == (QObject *)0x0) {
      local_4c = (QObject *)0x0;
    }
    UNLOCK();
    if (local_4c == (QObject *)0x0) {
      pQVar12 = (QObject *)0x0;
    }
    else {
      pQVar12 = local_4c + -8;
    }
    local_58 = FUN_0043d660;
    local_54 = 0;
    local_60 = FUN_00571770;
    local_5c = 0;
    local_b0 = (undefined4 *)FUN_0059547c();
    if (local_b0 == (undefined4 *)0x0) {
      puVar9 = (undefined4 *)0x0;
    }
    else {
      *local_b0 = 1;
      local_b0[1] = FUN_0043cc70;
      local_b0[2] = local_58;
      local_b0[3] = local_54;
      puVar9 = local_b0;
    }
    QObject::connectImpl
              ((QObject *)&local_a8,(void **)pQVar12,(QObject *)&local_60,(void **)in_ECX,
               (QSlotObjectBase *)&local_58,(ConnectionType)puVar9,(int *)0x0,(QMetaObject *)0x0);
    local_8 = (QObject *)CONCAT31(local_8._1_3_,0xf);
    if ((local_a8 == (QObject *)0x0) ||
       (bVar4 = QMetaObject::Connection::isConnected_helper((Connection *)&local_a8), !bVar4)) {
      iVar6 = -1;
    }
    else {
      iVar6 = 0;
    }
    local_8._0_1_ = 0xe;
    QMetaObject::Connection::~Connection((Connection *)&local_a8);
    local_48[0] = local_4c;
    LOCK();
    local_4c = (QObject *)0x0;
    UNLOCK();
    if (iVar6 == -1) goto LAB_0043b420;
    local_8._0_1_ = 2;
    if (local_48[0] == (QObject *)0x0) goto LAB_0043bab4;
    LOCK();
    pQVar12 = local_48[0] + 4;
    pvVar1 = *(void **)pQVar12;
    *(void **)pQVar12 = (void *)((int)*(void **)pQVar12 + -1);
    UNLOCK();
    if (-1 < (int)pvVar1 + -1) goto LAB_0043bab4;
    DVar5 = GetLastError();
    pQVar12 = local_48[0];
LAB_0043baa5:
    (*(code *)**(undefined4 **)pQVar12)();
    SetLastError(DVar5);
LAB_0043bab4:
    iVar6 = local_ac;
    ppvVar13 = local_b4;
    FUN_00569110();
    QVariant::QVariant(local_e0,SUB41(iVar6,0));
    local_8._0_1_ = 0x10;
    QStandardItem::setData((QStandardItem *)(in_ECX + 8),local_e0,0x109);
    local_8._0_1_ = 2;
    QVariant::~QVariant(local_e0);
    local_70 = FUN_00569570;
    local_6c = 0;
    local_b0 = (undefined4 *)FUN_0059547c();
    if (local_b0 == (undefined4 *)0x0) {
      puVar9 = (undefined4 *)0x0;
    }
    else {
      *local_b0 = 1;
      local_b0[1] = FUN_0043ca20;
      local_b0[2] = in_ECX;
      puVar9 = local_b0;
    }
    QObject::connectImpl
              ((QObject *)&local_ac,ppvVar13,(QObject *)&local_70,(void **)in_ECX,
               (QSlotObjectBase *)0x0,(ConnectionType)puVar9,(int *)0x0,(QMetaObject *)0x0);
    local_8 = (QObject *)CONCAT31(local_8._1_3_,0x11);
    if (local_ac != 0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_ac);
    }
    QMetaObject::Connection::~Connection((Connection *)&local_ac);
    ExceptionList = local_10;
    return;
  }
  iVar6 = __RTDynamicCast(local_b4,0,&rvpn::chat::CAbstractChat::RTTI_Type_Descriptor);
  if (iVar6 == 0) {
    ExceptionList = local_10;
    return;
  }
  local_50 = (QObject *)0x0;
  FUN_0056af10();
  local_8._0_1_ = 6;
  LOCK();
  if (local_50 == (QObject *)0x0) {
    local_50 = (QObject *)0x0;
  }
  UNLOCK();
  if (local_50 == (QObject *)0x0) {
    LOCK();
    local_50 = (QObject *)0x0;
    UNLOCK();
    local_48[0] = (QObject *)0x0;
LAB_0043b420:
    if (local_48[0] == (QObject *)0x0) {
      ExceptionList = local_10;
      return;
    }
    LOCK();
    pQVar12 = local_48[0] + 4;
    pvVar1 = *(void **)pQVar12;
    *(void **)pQVar12 = (void *)((int)*(void **)pQVar12 + -1);
    UNLOCK();
    if ((int)pvVar1 + -1 < 0) {
      DVar5 = GetLastError();
      (*(code *)**(undefined4 **)local_48[0])();
      SetLastError(DVar5);
      ExceptionList = local_10;
      return;
    }
    ExceptionList = local_10;
    return;
  }
  LOCK();
  if (local_50 == (QObject *)0x0) {
    local_50 = (QObject *)0x0;
  }
  UNLOCK();
  puVar9 = (undefined4 *)FUN_0056bfe0();
  this = (QColor *)FUN_004f5d70(local_e0,*puVar9);
  pQVar10 = (QString *)QColor::name(this);
  local_8._0_1_ = 7;
  QVariant::QVariant(local_d0,pQVar10);
  local_8._0_1_ = 8;
  QStandardItem::setData((QStandardItem *)(in_ECX + 8),local_d0,0x103);
  QVariant::~QVariant(local_d0);
  local_8 = (QObject *)CONCAT31(local_8._1_3_,6);
  QString::~QString((QString *)&local_a8);
  LOCK();
  if (local_50 == (QObject *)0x0) {
    local_50 = (QObject *)0x0;
  }
  UNLOCK();
  local_a4 = (QObject *)FUN_0056bfe0();
  puVar9 = (undefined4 *)FUN_00433ea0();
  pQVar12 = (QObject *)*puVar9;
  if ((QObject *)*puVar9 == (QObject *)0x0) {
    local_c0 = (QObject *)FUN_0043aec0("rol::CRid",0xffffffff);
    local_48[0] = local_c0;
    puVar9 = (undefined4 *)FUN_0043aea0(&DAT_0112dc48);
    uVar11 = FUN_0043aeb0(local_48);
    *puVar9 = uVar11;
    pQVar12 = local_c0;
    ppvVar13 = local_b4;
  }
  QVariant::QVariant(local_f0,(int)pQVar12,local_a4,0);
  local_8._0_1_ = 9;
  QStandardItem::setData((QStandardItem *)(in_ECX + 8),local_f0,0x106);
  local_8._0_1_ = 6;
  QVariant::~QVariant(local_f0);
  LOCK();
  if (local_50 == (QObject *)0x0) {
    local_50 = (QObject *)0x0;
  }
  UNLOCK();
  FUN_0056ddc0();
  FUN_0043d4c0();
  QVariant::QVariant(local_d0,true);
  local_8._0_1_ = 10;
  QStandardItem::setData((QStandardItem *)(in_ECX + 8),local_d0,0x105);
  local_8._0_1_ = 6;
  QVariant::~QVariant(local_d0);
  LOCK();
  if (local_50 == (QObject *)0x0) {
    local_50 = (QObject *)0x0;
  }
  UNLOCK();
  if (local_50 == (QObject *)0x0) {
    local_48[0] = (QObject *)0x0;
  }
  else {
    local_48[0] = local_50 + -8;
  }
  local_88 = FUN_0043d4c0;
  local_84 = 0;
  local_78 = FUN_0056e3b0;
  local_74 = 0;
  local_a4 = (QObject *)FUN_0059547c();
  if (local_a4 == (QObject *)0x0) {
    puVar9 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_a4 = 1;
    *(code **)((int)local_a4 + 4) = FUN_0043cce0;
    *(code **)((int)local_a4 + 8) = local_88;
    *(undefined4 *)((int)local_a4 + 0xc) = local_84;
    puVar9 = (undefined4 *)local_a4;
  }
  QObject::connectImpl
            ((QObject *)&local_4c,(void **)local_48[0],(QObject *)&local_78,(void **)in_ECX,
             (QSlotObjectBase *)&local_88,(ConnectionType)puVar9,(int *)0x0,(QMetaObject *)0x0);
  local_8 = (QObject *)CONCAT31(local_8._1_3_,0xb);
  if (local_4c == (QObject *)0x0) {
LAB_0043b6a8:
    local_48[0] = (QObject *)0xffffffff;
  }
  else {
    bVar4 = QMetaObject::Connection::isConnected_helper((Connection *)&local_4c);
    local_48[0] = (QObject *)0x0;
    if (!bVar4) goto LAB_0043b6a8;
  }
  local_8._0_1_ = 6;
  QMetaObject::Connection::~Connection((Connection *)&local_4c);
  if (local_48[0] != (QObject *)0xffffffff) {
    local_98 = FUN_0043d370;
    local_94 = 0;
    local_68 = FUN_00569660;
    local_64 = 0;
    local_a4 = (QObject *)FUN_0059547c();
    if (local_a4 == (QObject *)0x0) {
      pQVar12 = (QObject *)0x0;
    }
    else {
      *(undefined4 *)local_a4 = 1;
      *(code **)(local_a4 + 4) = FUN_0043cbe0;
      *(code **)(local_a4 + 8) = local_98;
      *(undefined4 *)(local_a4 + 0xc) = local_94;
      pQVar12 = local_a4;
    }
    QObject::connectImpl
              ((QObject *)&local_b8,ppvVar13,(QObject *)&local_68,(void **)in_ECX,
               (QSlotObjectBase *)&local_98,(ConnectionType)pQVar12,(int *)0x0,(QMetaObject *)0x0);
    local_8 = (QObject *)CONCAT31(local_8._1_3_,0xc);
    if (local_b8 == 0) {
LAB_0043b7a8:
      local_48[0] = (QObject *)0xffffffff;
    }
    else {
      bVar4 = QMetaObject::Connection::isConnected_helper((Connection *)&local_b8);
      local_48[0] = (QObject *)0x0;
      if (!bVar4) goto LAB_0043b7a8;
    }
    local_8._0_1_ = 6;
    QMetaObject::Connection::~Connection((Connection *)&local_b8);
    if (local_48[0] != (QObject *)0xffffffff) {
      LOCK();
      if (local_50 == (QObject *)0x0) {
        local_50 = (QObject *)0x0;
      }
      UNLOCK();
      FUN_0056de20();
      FUN_0043d5b0();
      LOCK();
      if (local_50 == (QObject *)0x0) {
        local_50 = (QObject *)0x0;
      }
      UNLOCK();
      if (local_50 == (QObject *)0x0) {
        local_48[0] = (QObject *)0x0;
      }
      else {
        local_48[0] = local_50 + -8;
      }
      local_58 = FUN_0043d5b0;
      local_54 = 0;
      local_60 = FUN_0056e400;
      local_5c = 0;
      local_b0 = (undefined4 *)FUN_0059547c();
      if (local_b0 == (undefined4 *)0x0) {
        puVar9 = (undefined4 *)0x0;
      }
      else {
        *local_b0 = 1;
        local_b0[1] = FUN_0043cb70;
        local_b0[2] = local_58;
        local_b0[3] = local_54;
        puVar9 = local_b0;
      }
      QObject::connectImpl
                ((QObject *)&local_a8,(void **)local_48[0],(QObject *)&local_60,(void **)in_ECX,
                 (QSlotObjectBase *)&local_58,(ConnectionType)puVar9,(int *)0x0,(QMetaObject *)0x0);
      local_8 = (QObject *)CONCAT31(local_8._1_3_,0xd);
      if (local_a8 == (QObject *)0x0) {
LAB_0043b8ac:
        local_48[0] = (QObject *)0xffffffff;
      }
      else {
        bVar4 = QMetaObject::Connection::isConnected_helper((Connection *)&local_a8);
        local_48[0] = (QObject *)0x0;
        if (!bVar4) goto LAB_0043b8ac;
      }
      local_8._0_1_ = 6;
      QMetaObject::Connection::~Connection((Connection *)&local_a8);
      local_a8 = local_50;
      LOCK();
      local_50 = (QObject *)0x0;
      UNLOCK();
      if (local_48[0] == (QObject *)0xffffffff) {
        if (local_a8 == (QObject *)0x0) {
          ExceptionList = local_10;
          return;
        }
        LOCK();
        pQVar12 = local_a8 + 4;
        pvVar1 = *(void **)pQVar12;
        *(void **)pQVar12 = (void *)((int)*(void **)pQVar12 + -1);
        UNLOCK();
        if ((int)pvVar1 + -1 < 0) {
          DVar5 = GetLastError();
          (*(code *)**(undefined4 **)local_a8)();
          SetLastError(DVar5);
          ExceptionList = local_10;
          return;
        }
        ExceptionList = local_10;
        return;
      }
      local_8._0_1_ = 2;
      if (local_a8 == (QObject *)0x0) goto LAB_0043bab4;
      LOCK();
      pQVar12 = local_a8 + 4;
      pvVar1 = *(void **)pQVar12;
      *(void **)pQVar12 = (void *)((int)*(void **)pQVar12 + -1);
      UNLOCK();
      if (-1 < (int)pvVar1 + -1) goto LAB_0043bab4;
      DVar5 = GetLastError();
      pQVar12 = local_a8;
      goto LAB_0043baa5;
    }
  }
  ppQVar14 = &local_50;
LAB_0043b6c7:
  LOCK();
  local_a4 = *ppQVar14;
  *ppQVar14 = (QObject *)0x0;
  UNLOCK();
  if (local_a4 != (QObject *)0x0) {
    LOCK();
    pQVar12 = local_a4 + 4;
    iVar6 = *(int *)pQVar12;
    *(int *)pQVar12 = *(int *)pQVar12 + -1;
    UNLOCK();
    if (iVar6 + -1 < 0) {
      DVar5 = GetLastError();
      (*(code *)**(undefined4 **)local_a4)();
      SetLastError(DVar5);
    }
  }
  ExceptionList = local_10;
  return;
}

