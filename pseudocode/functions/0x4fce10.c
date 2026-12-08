// rea decompile_all
// name: FUN_004fce10
// address: 0x4fce10
// body: available
// range: 0x4fce10-0x4fcf51 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QWidget * FUN_004fce10(int param_1)

{
  QWidget *this;
  QTypedArrayData<unsigned_short> *pQVar1;
  QString *pQVar2;
  QString local_24 [4];
  undefined4 local_20;
  QString local_1c [4];
  QWidget *local_18;
  QTypedArrayData<unsigned_short> *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b20e9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_20 = 0;
  pQVar1 = QString::fromAscii_helper("",0);
  this = local_18;
  FUN_004f5f30(param_1,param_1,pQVar1);
  local_8 = 0;
  *(undefined ***)this = CNetworkWidgetHeader::vftable;
  *(undefined ***)(this + 8) = CNetworkWidgetHeader::vftable;
  *(undefined ***)(this + 0x18) = CNetworkWidgetHeader::vftable;
  *(int *)(this + 0x48) = param_1;
  QWidget::setFocusPolicy(this,1);
  local_14 = QString::fromAscii_helper("NetworkWidget",0xd);
  local_8._0_1_ = 1;
  QObject::setObjectName((QObject *)this,(QString *)&local_14);
  local_8 = (uint)local_8._1_3_ << 8;
  QString::~QString((QString *)&local_14);
  pQVar2 = (QString *)(**(code **)(*(int *)(param_1 + 0x18) + 0x18))(local_24);
  local_8 = CONCAT31(local_8._1_3_,3);
  QString::fromUtf8((char *)&local_14,0x5ea0a4);
  local_20 = 1;
  QString::append((QString *)&local_14,pQVar2);
  FUN_0045fdb0(local_1c,&local_14,&DAT_005ea0a0);
  QString::operator=((QString *)(local_18 + 0x30),local_1c);
  QString::~QString(local_1c);
  QString::~QString((QString *)&local_14);
  QString::~QString(local_24);
  ExceptionList = local_10;
  return local_18;
}

