// rea decompile_all
// name: FUN_004b3360
// address: 0x4b3360
// body: available
// range: 0x4b3360-0x4b349c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QWidget * FUN_004b3360(undefined4 param_1,int param_2,QString param_3,QString param_4)

{
  QWidget *this;
  undefined4 uVar1;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005a8b04;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  local_14 = FUN_00595419(0xb0,&DAT_010bba89,DAT_011299cc ^ (int)register0x00000010 - 4U);
  local_8._0_1_ = 2;
  if (local_14 == 0) {
    this = (QWidget *)0x0;
  }
  else {
    this = (QWidget *)FUN_004b1a10(param_1,param_2);
  }
  local_8._0_1_ = 1;
  if (this == (QWidget *)0x0) goto LAB_004b3478;
  QWidget::setAttribute(this,0x37,true);
  if (param_2 == 0) {
    uVar1 = 0xffffffff;
    QMetaObject::tr((QMetaObject *)&DAT_01118ff4,(char *)&local_14,"Information",0);
    local_8._0_1_ = 4;
LAB_004b343c:
    FUN_004b38b0(&local_14,uVar1);
    local_8._0_1_ = 1;
    QString::~QString((QString *)&local_14);
  }
  else {
    if (param_2 == 1) {
      uVar1 = 0xffffffff;
      QMetaObject::tr((QMetaObject *)&DAT_01118ff4,(char *)&local_14,"Attention",0);
      local_8._0_1_ = 3;
      goto LAB_004b343c;
    }
    if (param_2 == 2) {
      uVar1 = 0xffffffff;
      QMetaObject::tr((QMetaObject *)&DAT_01118ff4,(char *)&local_14,"Error",0);
      local_8._0_1_ = 5;
      goto LAB_004b343c;
    }
  }
  FUN_004b3880(&param_3);
  FUN_004b36c0(&param_4);
  FUN_004b32c0();
  FUN_004b31d0();
LAB_004b3478:
  QString::~QString(&param_3);
  QString::~QString(&param_4);
  ExceptionList = local_10;
  return this;
}

