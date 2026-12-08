// rea decompile_all
// name: FUN_00481c70
// address: 0x481c70
// body: available
// range: 0x481c70-0x481dda inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00481c70(QWidget *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  Connection *this;
  QLineEdit *in_ECX;
  QLineEdit QVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a1d19;
  local_10 = ExceptionList;
  uVar1 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  QLineEdit::QLineEdit(in_ECX,param_1);
  local_8 = 0;
  *(undefined ***)in_ECX = CCustomLineEdit::vftable;
  *(undefined ***)(in_ECX + 8) = CCustomLineEdit::vftable;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  in_ECX[0x1c] = (QLineEdit)0x0;
  QStringListModel::QStringListModel((QStringListModel *)(in_ECX + 0x20),(QObject *)0x0);
  *(code **)(in_ECX + 0x2c) = shared_null_exref;
  local_8._0_1_ = 2;
  in_ECX[0x30] = (QLineEdit)0x0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  QRect::QRect((QRect *)(in_ECX + 0x40));
  *(undefined2 *)(in_ECX + 0x50) = 0;
  QWidget::setAcceptDrops((QWidget *)in_ECX,true);
  uVar3 = param_2;
  QVar4 = SUB41(param_2,0);
  in_ECX[0x30] = QVar4;
  param_1 = (QWidget *)FUN_00595419(0x48,&DAT_010bba89,uVar1);
  local_8._0_1_ = 3;
  if (param_1 == (QWidget *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0047e1e0(in_ECX);
  }
  local_8._0_1_ = 2;
  *(undefined4 *)(in_ECX + 0x18) = uVar2;
  FUN_0047eab0(uVar3);
  if (QVar4 != (QLineEdit)0x0) {
    FUN_0047ea60(in_ECX);
    uVar3 = QLineEdit::text(in_ECX);
    local_8._0_1_ = 4;
    FUN_00481f40(uVar3);
    local_8._0_1_ = 2;
    QString::~QString((QString *)&param_1);
    FUN_0047ed90(1);
  }
  this = (Connection *)
         QObject::connect((QObject *)&param_1,*(char **)(in_ECX + 0x18),
                          (QObject *)"2showCompletion( QString )",(char *)in_ECX,0x5dbe3c);
  local_8._0_1_ = 5;
  if (*(int *)this != 0) {
    QMetaObject::Connection::isConnected_helper(this);
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  QMetaObject::Connection::~Connection((Connection *)&param_1);
  QObject::installEventFilter((QObject *)in_ECX,(QObject *)in_ECX);
  ExceptionList = local_10;
  return;
}

