// rea decompile_all
// name: FUN_005139b0
// address: 0x5139b0
// body: available
// range: 0x5139b0-0x513ce1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005139b0(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  QString *pQVar3;
  QString *this;
  QString aQStackY_a4 [128];
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(aQStackY_a4 + 0xa0);
  if (param_2 != 0) {
    if (param_2 != 1) {
      return;
    }
    this = (QString *)*param_4;
    if (param_3 != 0) {
      return;
    }
    pQVar3 = (QString *)FUN_004648a0();
LAB_00513cc2:
    QString::operator=(this,pQVar3);
    goto LAB_00513cc9;
  }
  switch(param_3) {
  case 0:
    QString::QString(aQStackY_a4 + 0x8c,(QString *)param_4[1]);
    uVar2 = FUN_004613b0();
    if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
      return;
    }
    *(undefined4 *)*param_4 = uVar2;
    return;
  case 1:
    QString::QString(aQStackY_a4 + 0x84,(QString *)param_4[1]);
    FUN_00463cb0(&local_c);
    this = (QString *)*param_4;
    if (this != (QString *)0x0) {
      pQVar3 = (QString *)&local_c;
      goto LAB_00513cc2;
    }
    break;
  case 2:
    QString::QString(aQStackY_a4 + 0x84,(QString *)param_4[1]);
    FUN_00463cb0(&local_c);
    this = (QString *)*param_4;
    if (this != (QString *)0x0) {
      pQVar3 = (QString *)&local_c;
      goto LAB_00513cc2;
    }
    break;
  case 3:
    goto LAB_00513a84;
  case 4:
LAB_00513a84:
    local_c = 0;
    FUN_00464c00();
LAB_00513a92:
    if (*param_4 != 0) {
      FUN_00513810();
    }
    FUN_0045f8f0();
    return;
  case 5:
    QString::QString(aQStackY_a4 + 0x88,(QString *)param_4[1]);
    FUN_004620a0();
    this = (QString *)*param_4;
    if (this != (QString *)0x0) {
      pQVar3 = (QString *)&local_c;
      goto LAB_00513cc2;
    }
    break;
  case 6:
    local_c = 0;
    FUN_00464680();
    goto LAB_00513a92;
  case 7:
    QString::QString(aQStackY_a4 + 0x8c,(QString *)param_4[1]);
    FUN_00460a80();
    return;
  case 8:
    QString::QString(aQStackY_a4 + 0x8c,(QString *)param_4[1]);
    FUN_00461820();
    return;
  case 9:
    FUN_004607b0();
    return;
  case 10:
    FUN_00464910();
    this = (QString *)*param_4;
    if (this != (QString *)0x0) {
      pQVar3 = (QString *)&local_c;
      goto LAB_00513cc2;
    }
    break;
  case 0xb:
    QString::QString(aQStackY_a4 + 0x8c,(QString *)param_4[1]);
    FUN_004648c0();
    return;
  case 0xc:
    FUN_004621a0();
    this = (QString *)*param_4;
    if (this != (QString *)0x0) {
      pQVar3 = (QString *)&local_c;
      goto LAB_00513cc2;
    }
    break;
  case 0xd:
    FUN_00463ba0();
    return;
  case 0xe:
    FUN_00463b70();
    return;
  case 0xf:
    QString::QString(aQStackY_a4 + 0x8c,(QString *)param_4[1]);
    uVar1 = FUN_004611e0();
    if ((undefined1 *)*param_4 == (undefined1 *)0x0) {
      return;
    }
    *(undefined1 *)*param_4 = uVar1;
    return;
  case 0x10:
    FUN_004648a0();
    this = (QString *)*param_4;
    if (this != (QString *)0x0) {
      pQVar3 = (QString *)&local_c;
      goto LAB_00513cc2;
    }
    break;
  case 0x11:
    FUN_00460a20();
    return;
  case 0x12:
    FUN_004653f0();
    return;
  case 0x13:
    FUN_00465140();
    return;
  case 0x14:
    FUN_00465300();
    return;
  default:
    goto switchD_005139df_default;
  }
LAB_00513cc9:
  QString::~QString((QString *)&local_c);
switchD_005139df_default:
  return;
}

