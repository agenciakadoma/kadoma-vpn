// rea decompile_all
// name: FUN_004c7fb0
// address: 0x4c7fb0
// body: available
// range: 0x4c7fb0-0x4c804c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QObject * FUN_004c7fb0(QObject *param_1,void **param_2,QObject param_3,undefined4 param_4,
                      void **param_5,undefined4 param_6,int *param_7)

{
  void **ppvVar1;
  int *piVar2;
  undefined4 *puVar3;
  QMetaObject *pQVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar2 = param_7;
  ppvVar1 = param_5;
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  pQVar4 = (QMetaObject *)0x0;
  local_c = param_6;
  if ((param_7 == (int *)0x2) || (param_7 == (int *)0x3)) {
    pQVar4 = (QMetaObject *)&DAT_01112028;
  }
  puVar3 = (undefined4 *)FUN_0059547c(0xc);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = 1;
    puVar3[1] = FUN_004cbb90;
    puVar3[2] = local_c;
  }
  QObject::connectImpl
            (param_1,param_2,&param_3,ppvVar1,(QSlotObjectBase *)&local_c,(ConnectionType)puVar3,
             piVar2,pQVar4);
  return param_1;
}

