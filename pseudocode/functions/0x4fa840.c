// rea decompile_all
// name: FUN_004fa840
// address: 0x4fa840
// body: available
// range: 0x4fa840-0x4fab3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004fa840(QListData *param_1,QListData *param_2,QListData *param_3)

{
  int iVar1;
  int iVar2;
  QString *pQVar3;
  QWidget *this;
  undefined8 *puVar4;
  undefined4 uVar5;
  int in_ECX;
  int local_4c;
  int local_48;
  void **local_44;
  QString local_40 [4];
  QString local_3c [4];
  QString local_38 [4];
  QWidget *local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  code *local_24;
  undefined4 local_20;
  QString local_1c [4];
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b1ba3;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  FUN_004f97e0(local_14);
  if ((*(int *)(in_ECX + 0x24) != 0) && (*(int *)(in_ECX + 0x28) != 0)) {
    iVar1 = QListData::size(param_1);
    iVar2 = QListData::size(param_2);
    if (iVar2 == iVar1) {
      iVar2 = QListData::size(param_3);
      if (iVar2 == iVar1) {
        FUN_004fa560(iVar1);
        local_4c = 0;
        if (0 < iVar1) {
          do {
            local_44 = QListData::at(param_1,local_4c);
            pQVar3 = (QString *)QListData::at(param_2,local_4c);
            QString::QString(local_1c,pQVar3);
            local_8 = 0;
            pQVar3 = (QString *)QListData::at(param_3,local_4c);
            QString::QString(local_18,pQVar3);
            iVar2 = FUN_00595419(0x30,&DAT_010bba89);
            local_8._0_1_ = 2;
            if (iVar2 == 0) {
              this = (QWidget *)0x0;
            }
            else {
              this = (QWidget *)
                     FUN_004f8950(local_44,local_1c,local_18,*(undefined4 *)(in_ECX + 0x20));
            }
            local_8._0_1_ = 1;
            if (this == (QWidget *)0x0) {
LAB_004fab2e:
              QString::~QString(local_18);
              pQVar3 = local_1c;
              goto LAB_004fab02;
            }
            if (((*(int *)(this + 0x24) == 0) || (*(int *)(this + 0x28) == 0)) ||
               (*(int *)(this + 0x2c) == 0)) {
              (**(code **)(*(int *)this + 0xc))(1);
              goto LAB_004fab2e;
            }
            QWidget::setSizePolicy(this,7,0);
            QBoxLayout::addWidget(*(QBoxLayout **)(in_ECX + 0x24),this,0,0);
            QButtonGroup::addButton
                      (*(QButtonGroup **)(in_ECX + 0x28),*(QAbstractButton **)(this + 0x24),local_4c
                      );
            local_24 = clicked_exref;
            local_44 = *(void ***)(this + 0x24);
            local_20 = 0;
            puVar4 = (undefined8 *)FUN_0059547c(0xc);
            if (puVar4 == (undefined8 *)0x0) {
              puVar4 = (undefined8 *)0x0;
            }
            else {
              *puVar4 = 0;
              *(undefined4 *)(puVar4 + 1) = 0;
              *(undefined4 *)puVar4 = 1;
              *(code **)((int)puVar4 + 4) = FUN_004f9e90;
              *(QWidget **)(puVar4 + 1) = this;
            }
            QObject::connectImpl
                      ((QObject *)&local_48,local_44,(QObject *)&local_24,(void **)this,
                       (QSlotObjectBase *)0x0,(ConnectionType)puVar4,(int *)0x0,(QMetaObject *)0x0);
            local_8._0_1_ = 3;
            if (local_48 != 0) {
              QMetaObject::Connection::isConnected_helper((Connection *)&local_48);
            }
            QMetaObject::Connection::~Connection((Connection *)&local_48);
            QString::QString(local_40);
            QString::QString(local_3c);
            QString::QString(local_38);
            local_34 = (QWidget *)0x0;
            uStack_30 = 0;
            uStack_2c = 0;
            uStack_28 = 0;
            local_8 = CONCAT31(local_8._1_3_,4);
            QString::operator=(local_40,(QString *)(this + 0x18));
            QString::operator=(local_3c,(QString *)(this + 0x1c));
            QString::operator=(local_38,(QString *)(this + 0x20));
            uStack_30 = *(undefined4 *)(this + 0x24);
            uStack_2c = *(undefined4 *)(this + 0x28);
            uStack_28 = *(undefined4 *)(this + 0x2c);
            local_34 = this;
            FUN_004f94b0(local_40);
            QString::~QString(local_38);
            QString::~QString(local_3c);
            QString::~QString(local_40);
            QString::~QString(local_18);
            local_8 = 0xffffffff;
            QString::~QString(local_1c);
            local_4c = local_4c + 1;
          } while (local_4c < iVar1);
        }
        FUN_004f9d70();
        uVar5 = FUN_004fa5d0(&local_44);
        local_8._0_1_ = 5;
        local_8._1_3_ = 0;
        FUN_004f9630(uVar5,1);
        pQVar3 = (QString *)&local_44;
LAB_004fab02:
        QString::~QString(pQVar3);
      }
    }
  }
  ExceptionList = local_10;
  return;
}

