// rea decompile_all
// name: FUN_004aebd0
// address: 0x4aebd0
// body: available
// range: 0x4aebd0-0x4aed23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004aebd0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *extraout_ECX;
  QTypedArrayData<unsigned_short> *local_2c;
  QTypedArrayData<unsigned_short> *local_28;
  QTypedArrayData<unsigned_short> *local_24;
  QProcess local_20 [8];
  undefined1 local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a7fd1;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  QProcess::QProcess(local_20,(QObject *)0x0);
  local_8 = 0;
  local_24 = QString::fromAscii_helper("ping",4);
  local_8._0_1_ = 1;
  QProcess::setProgram(local_20,(QString *)&local_24);
  local_8 = (uint)local_8._1_3_ << 8;
  QString::~QString((QString *)&local_24);
  local_28 = QString::fromAscii_helper("-t",2);
  local_8._0_1_ = 2;
  if (param_1 == (char *)0x0) {
    iVar3 = -1;
  }
  else {
    pcVar2 = param_1;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    iVar3 = (int)pcVar2 - (int)(param_1 + 1);
  }
  local_2c = QString::fromAscii_helper(param_1,iVar3);
  local_24 = (QTypedArrayData<unsigned_short> *)shared_null_exref;
  local_8._0_1_ = 4;
  FUN_00436b30(&local_2c);
  FUN_00436b30(&local_28);
  QProcess::setArguments(local_20,(QStringList *)&local_24);
  FUN_00434980();
  QString::~QString((QString *)&local_2c);
  local_8 = (uint)local_8._1_3_ << 8;
  QString::~QString((QString *)&local_28);
  cVar1 = FUN_004ab8c0(local_18);
  if (cVar1 != '\0') {
    *extraout_ECX =
         std::
         _Func_impl_no_alloc<<lambda_50fcad1b7c21fc2b3cabb05f1bd79200>,void,QProcess::CreateProcessArguments*>
         ::vftable;
    extraout_ECX[9] = extraout_ECX;
  }
  QProcess::setCreateProcessArgumentsModifier(local_20);
  QProcess::startDetached(local_20,(__int64 *)0x0);
  QProcess::~QProcess(local_20);
  ExceptionList = local_10;
  return;
}

