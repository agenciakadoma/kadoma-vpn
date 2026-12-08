// rea decompile_all
// name: FUN_004b2570
// address: 0x4b2570
// body: available
// range: 0x4b2570-0x4b2654 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004b2570(undefined4 param_1,QString param_2)

{
  undefined4 uVar1;
  undefined4 uStack_48;
  QString *pQStack_44;
  undefined1 *puStack_40;
  QChar aQStack_2e [6];
  QString local_20 [4];
  undefined1 *local_1c;
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005a8879;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_8 = 0;
  puStack_40 = (undefined1 *)0x4b25bb;
  QMetaObject::tr((QMetaObject *)&DAT_01118ff4,(char *)local_20,
                  "Radmin Viewer can\'t be started from the path  (%1).",0);
  local_1c = (undefined1 *)CONCAT31(local_1c._1_3_,0x20);
  local_8._0_1_ = 1;
  QChar::QChar(aQStack_2e + -6);
  puStack_40 = &param_2;
  pQStack_44 = local_18;
  uStack_48 = 0x4b25e2;
  QString::arg(local_20);
  uStack_48 = 0x4b25eb;
  QString::~QString(local_20);
  QString::QString((QString *)&uStack_48,local_18);
  local_1c = aQStack_2e + -0x1e;
  local_8._0_1_ = 4;
  uVar1 = 0xffffffff;
  QMetaObject::tr((QMetaObject *)&DAT_01118ff4,(char *)(aQStack_2e + -0x1e),"Cannot run Radmin",0);
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_004b2380(param_1,2,uVar1);
  QString::~QString(local_18);
  QString::~QString(&param_2);
  ExceptionList = local_10;
  return;
}

