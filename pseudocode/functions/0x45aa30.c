// rea decompile_all
// name: FUN_0045aa30
// address: 0x45aa30
// body: available
// range: 0x45aa30-0x45ab4e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_0045aa30(QString *param_1,int param_2,char param_3)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  undefined3 extraout_var;
  undefined2 extraout_var_01;
  uint uVar4;
  undefined2 extraout_var_02;
  undefined3 uVar5;
  undefined3 extraout_var_00;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  short local_10;
  short local_e;
  short local_c [2];
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_c + 4);
  if (param_3 == '\0') {
    uVar4 = *(uint *)param_1;
    iVar1 = *(int *)(uVar4 + 4);
    if (param_2 < iVar1) {
      bVar2 = false;
      do {
        QString::at(param_1,(int)local_c);
        bVar3 = QChar::isSpace((QChar *)local_c);
        uVar5 = extraout_var_00;
        if (!bVar3) goto LAB_0045aacf;
        QChar::QChar((QChar *)&local_10,10);
        uVar4 = CONCAT22(extraout_var_03,local_c[0]);
        if (local_c[0] == local_10) {
LAB_0045ab32:
          bVar2 = true;
        }
        else {
          QChar::QChar((QChar *)&local_e,0xd);
          uVar4 = CONCAT22(extraout_var_04,local_c[0]);
          if (local_c[0] == local_e) goto LAB_0045ab32;
        }
        param_2 = param_2 + 1;
      } while (param_2 < iVar1);
    }
  }
  else {
    uVar4 = local_8;
    if (0 < param_2) {
      bVar2 = false;
      param_2 = param_2 + -1;
      if (-1 < param_2) {
        do {
          QString::at(param_1,(int)local_c);
          bVar3 = QChar::isSpace((QChar *)local_c);
          uVar5 = extraout_var;
          if (!bVar3) {
LAB_0045aacf:
            return CONCAT31(uVar5,!bVar2);
          }
          QChar::QChar((QChar *)&local_e,10);
          uVar4 = CONCAT22(extraout_var_01,local_c[0]);
          if (local_c[0] == local_e) {
LAB_0045aab2:
            bVar2 = true;
          }
          else {
            QChar::QChar((QChar *)&local_10,0xd);
            uVar4 = CONCAT22(extraout_var_02,local_c[0]);
            if (local_c[0] == local_10) goto LAB_0045aab2;
          }
          param_2 = param_2 + -1;
          if (param_2 < 0) {
            return uVar4 & 0xffffff00;
          }
        } while( true );
      }
    }
  }
  return uVar4 & 0xffffff00;
}

